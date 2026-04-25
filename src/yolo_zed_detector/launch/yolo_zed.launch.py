from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node


def generate_launch_description():
    args = [
        DeclareLaunchArgument('classes_yaml',          default_value='/ros2_ws/src/yolo_zed_detector/config/classes.yaml'),
        DeclareLaunchArgument('camera_resolution',     default_value='2'),
        DeclareLaunchArgument('camera_fps',            default_value='30'),
        DeclareLaunchArgument('depth_mode',            default_value='5'),
        DeclareLaunchArgument('confidence_thresh',     default_value='0.5'),
        DeclareLaunchArgument('depth_sample_half_win', default_value='2'),
        DeclareLaunchArgument('depth_min_m',           default_value='0.3'),
        DeclareLaunchArgument('depth_max_m',           default_value='20.0'),
        DeclareLaunchArgument('frame_id',              default_value='zed2_left_camera_frame'),
        DeclareLaunchArgument('topic_out',             default_value='yolo_detections'),
    ]

    node = Node(
        package='yolo_zed_detector',
        executable='yolo_zed_node',
        name='yolo_zed_node',
        output='screen',
        parameters=[{
            'classes_yaml':          LaunchConfiguration('classes_yaml'),
            'camera_resolution':     LaunchConfiguration('camera_resolution'),
            'camera_fps':            LaunchConfiguration('camera_fps'),
            'depth_mode':            LaunchConfiguration('depth_mode'),
            'confidence_thresh':     LaunchConfiguration('confidence_thresh'),
            'depth_sample_half_win': LaunchConfiguration('depth_sample_half_win'),
            'depth_min_m':           LaunchConfiguration('depth_min_m'),
            'depth_max_m':           LaunchConfiguration('depth_max_m'),
            'frame_id':              LaunchConfiguration('frame_id'),
            'topic_out':             LaunchConfiguration('topic_out'),
        }],
    )

    return LaunchDescription(args + [node])
