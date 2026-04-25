from setuptools import find_packages
from setuptools import setup

setup(
    name='yolo_zed_detector_msgs',
    version='1.0.0',
    packages=find_packages(
        include=('yolo_zed_detector_msgs', 'yolo_zed_detector_msgs.*')),
)
