#!/bin/bash
set -e

cd "$(dirname "$0")"

source /opt/ros/humble/setup.bash

pixi run build

source install/local_setup.bash

ros2 launch yolo_zed_detector yolo_zed.launch.py