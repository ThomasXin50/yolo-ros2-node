import time
import numpy as np
import cv2
import yaml
import os
import rclpy
from rclpy.node import Node
import pyzed.sl as sl
from ultralytics import YOLO
from yolo_zed_detector_msgs.msg import YoloDetection, YoloDetectionArray


def _load_classes(yaml_path: str) -> list:
    with open(yaml_path, 'r') as f:
        data = yaml.safe_load(f)
    if isinstance(data, list):
        return data
    if isinstance(data, dict):
        for key in ('names', 'classes', 'labels'):
            if key in data:
                val = data[key]
                if isinstance(val, dict):
                    return [val[i] for i in sorted(val.keys())]
                return list(val)
    raise ValueError(f"Cannot parse class names from {yaml_path}")


def _sample_xyz_region(pc_data, cx, cy, half_win):
    h, w = pc_data.shape[:2]
    y0 = max(cy - half_win, 0)
    y1 = min(cy + half_win + 1, h)
    x0 = max(cx - half_win, 0)
    x1 = min(cx + half_win + 1, w)
    patch = pc_data[y0:y1, x0:x1, :3]
    flat = patch.reshape(-1, 3)
    valid_mask = ~np.isnan(flat[:, 2]) & np.isfinite(flat[:, 2]) & (flat[:, 2] > 0.0)
    valid_pts = flat[valid_mask]
    if len(valid_pts) == 0:
        return -1.0, -1.0, -1.0, -1.0, -1.0, -1.0
    dists = np.linalg.norm(valid_pts, axis=1)
    centroid = valid_pts.mean(axis=0)
    return float(np.median(dists)), float(centroid[0]), float(centroid[1]), float(centroid[2]), float(np.min(dists)), float(np.max(dists))


class YoloZedNode(Node):

    def __init__(self):
        super().__init__('yolo_zed_node')

        self._frame_counter = 0
        self._fps_timer = time.time()

        self.declare_parameter('classes_yaml', '')
        self.declare_parameter('camera_resolution', 2)
        self.declare_parameter('camera_fps', 30)
        self.declare_parameter('depth_mode', 5)
        self.declare_parameter('confidence_thresh', 0.5)
        self.declare_parameter('depth_sample_half_win', 2)
        self.declare_parameter('depth_min_m', 0.3)
        self.declare_parameter('depth_max_m', 20.0)
        self.declare_parameter('frame_id', 'zed2_left_camera_frame')
        self.declare_parameter('topic_out', 'yolo_detections')

        classes_yaml    = self.get_parameter('classes_yaml').value
        cam_res_int     = self.get_parameter('camera_resolution').value
        cam_fps         = self.get_parameter('camera_fps').value
        depth_mode_i    = self.get_parameter('depth_mode').value
        self._conf_thresh   = float(self.get_parameter('confidence_thresh').value)
        self._half_win      = int(self.get_parameter('depth_sample_half_win').value)
        self._depth_min     = float(self.get_parameter('depth_min_m').value)
        self._depth_max     = float(self.get_parameter('depth_max_m').value)
        self._frame_id      = self.get_parameter('frame_id').value
        topic_out           = self.get_parameter('topic_out').value

        # --- TEMPORARY: yolo11n with built-in COCO classes ---
        # To switch to your custom model, replace these 3 lines with:
        #   self._model = YOLO('/path/to/your/best.pt')
        #   self._classes = _load_classes(classes_yaml)
        #   self._num_classes = len(self._classes)
        self.get_logger().info('Loading yolo11n...')
        self._model = YOLO('custom0.pt')
        self._classes = [self._model.names[i] for i in sorted(self._model.names.keys())]
        self._num_classes = len(self._classes)
        self.get_logger().info(f'yolo11n loaded — {self._num_classes} classes')

        self._pub = self.create_publisher(YoloDetectionArray, topic_out, 10)

        self._zed = sl.Camera()
        init_params = sl.InitParameters()
        init_params.camera_resolution = sl.RESOLUTION(cam_res_int)
        init_params.camera_fps = cam_fps
        init_params.depth_mode = sl.DEPTH_MODE(depth_mode_i)
        init_params.coordinate_units = sl.UNIT.METER
        init_params.depth_minimum_distance = self._depth_min
        init_params.depth_maximum_distance = self._depth_max
        init_params.depth_stabilization = 1

        err = self._zed.open(init_params)
        if err != sl.ERROR_CODE.SUCCESS:
            self.get_logger().fatal(f'Failed to open ZED camera: {err}')
            raise RuntimeError('ZED open failed')

        tracking_params = sl.PositionalTrackingParameters()
        err = self._zed.enable_positional_tracking(tracking_params)
        if err == sl.ERROR_CODE.SUCCESS:
            self.get_logger().info('ZED 2 positional tracking enabled')
        else:
            self.get_logger().warn(f'Positional tracking not available: {err}')

        cam_info = self._zed.get_camera_information()
        self._img_w = cam_info.camera_configuration.resolution.width
        self._img_h = cam_info.camera_configuration.resolution.height
        self.get_logger().info(f'ZED 2 opened — {self._img_w}x{self._img_h} @ {cam_fps} fps')

        self._image_zed = sl.Mat()
        self._pc_zed = sl.Mat()
        self._runtime_params = sl.RuntimeParameters()

        self._timer = self.create_timer(1.0 / cam_fps, self._timer_callback)
        self.get_logger().info(f"Node ready — publishing on '{topic_out}'")

    def destroy_node(self):
        if self._zed.is_opened():
            self._zed.close()
        super().destroy_node()

    def _timer_callback(self):
        if self._zed.grab(self._runtime_params) != sl.ERROR_CODE.SUCCESS:
            return

        self._zed.retrieve_image(self._image_zed, sl.VIEW.LEFT)
        image_data = self._image_zed.get_data()

        self._zed.retrieve_measure(self._pc_zed, sl.MEASURE.XYZ)
        pc_data = self._pc_zed.get_data()

        image_bgr = cv2.cvtColor(image_data, cv2.COLOR_BGRA2BGR)
        boxes = self._run_yolo(image_bgr)

        detected = [False] * self._num_classes
        best_box = [None] * self._num_classes
        for box in boxes:
            cls_id = box.get('class_id', -1)
            if cls_id < 0 or cls_id >= self._num_classes:
                continue
            if not detected[cls_id] or box['confidence'] > best_box[cls_id]['confidence']:
                detected[cls_id] = True
                best_box[cls_id] = box

        array_msg = YoloDetectionArray()
        stamp = self.get_clock().now().to_msg()
        array_msg.header.stamp = stamp
        array_msg.header.frame_id = self._frame_id
        array_msg.frame_width = self._img_w
        array_msg.frame_height = self._img_h
        array_msg.camera_fps = float(self._zed.get_current_fps())

        for cls_id in range(self._num_classes):
            det = YoloDetection()
            det.header = array_msg.header
            det.class_id = cls_id
            det.class_name = self._classes[cls_id]
            det.detected = detected[cls_id]
            det.confidence = float(best_box[cls_id]['confidence']) if detected[cls_id] else 0.0
            det.distance_m = -1.0
            det.distance_min_m = -1.0
            det.distance_max_m = -1.0
            det.x_m = -1.0
            det.y_m = -1.0
            det.z_m = -1.0

            if detected[cls_id]:
                b = best_box[cls_id]
                det.bbox_x = int(b['x'])
                det.bbox_y = int(b['y'])
                det.bbox_w = int(b['w'])
                det.bbox_h = int(b['h'])

                cx = int(np.clip(b['x'] + b['w'] // 2, 0, self._img_w - 1))
                cy = int(np.clip(b['y'] + b['h'] // 2, 0, self._img_h - 1))

                dist_m, x_m, y_m, z_m, dist_min, dist_max = _sample_xyz_region(pc_data, cx, cy, self._half_win)

                def _valid(v):
                    return v if (0.0 < v and self._depth_min <= v <= self._depth_max) else -1.0

                det.distance_m = _valid(dist_m)
                det.distance_min_m = _valid(dist_min)
                det.distance_max_m = _valid(dist_max)
                det.x_m = x_m if det.distance_m >= 0.0 else -1.0
                det.y_m = y_m if det.distance_m >= 0.0 else -1.0
                det.z_m = z_m if det.distance_m >= 0.0 else -1.0

                self.get_logger().info(
                    f'{self._classes[cls_id]} dist={det.distance_m:.2f}m '
                    f'X={det.x_m:.2f} Y={det.y_m:.2f} Z={det.z_m:.2f}',
                    throttle_duration_sec=1.0)

            array_msg.detections.append(det)

        self._pub.publish(array_msg)

        self._frame_counter += 1
        now = time.time()
        if now - self._fps_timer > 2.0:
            fps = self._frame_counter / (now - self._fps_timer)
            self.get_logger().info(f'--- PUBLISHING AT: {fps:.2f} FPS ---')
            self._frame_counter = 0
            self._fps_timer = now

    def _run_yolo(self, frame: np.ndarray) -> list:
        results = self._model(frame, conf=self._conf_thresh, verbose=False)
        boxes = []
        for r in results[0].boxes:
            x1, y1, x2, y2 = r.xyxy[0].tolist()
            boxes.append({
                'class_id':   int(r.cls),
                'confidence': float(r.conf),
                'x': int(x1),
                'y': int(y1),
                'w': int(x2 - x1),
                'h': int(y2 - y1),
            })
        return boxes


def main(args=None):
    rclpy.init(args=args)
    node = YoloZedNode()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
