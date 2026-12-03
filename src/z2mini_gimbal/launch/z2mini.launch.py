import os

from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.conditions import IfCondition
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node


def generate_launch_description():
    params = os.path.join(get_package_share_directory('z2mini_gimbal'), 'config', 'params.yaml')
    return LaunchDescription([
        DeclareLaunchArgument('video', default_value='true'),
        Node(package='z2mini_gimbal', executable='gimbal_node', name='gimbal_node',
             parameters=[params], output='screen'),
        Node(package='z2mini_gimbal', executable='video_node', name='video_node',
             parameters=[params], output='screen', condition=IfCondition(LaunchConfiguration('video'))),
    ])
