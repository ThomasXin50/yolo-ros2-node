import sys
if sys.prefix == '/home/thoma/yolo-ros/.pixi/envs/default':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/thoma/yolo-ros/install/yolo_zed_detector'
