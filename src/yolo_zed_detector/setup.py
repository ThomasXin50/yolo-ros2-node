from setuptools import setup
import os
from glob import glob

package_name = 'yolo_zed_detector'

setup(
    name=package_name,
    version='1.0.0',
    packages=[package_name],
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
        (os.path.join('share', package_name, 'launch'), glob('launch/*.launch.py')),
        (os.path.join('share', package_name, 'config'), glob('config/*.yaml')),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='Your Name',
    maintainer_email='you@example.com',
    description='YOLO + ZED 2 depth detection ROS 2 node',
    license='MIT',
    entry_points={
        'console_scripts': [
            'yolo_zed_node = yolo_zed_detector.yolo_zed_node:main',
        ],
    },
)
