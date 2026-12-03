# Gimbal + split video (RGB and thermal JPEG topics) + rosbridge, for the web UI in
# z2mini_ws/app/z2mini_ui. The pod is put into pic-in-pic mode 1 when it links.
import os

from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription, OpaqueFunction
from launch.launch_description_sources import AnyLaunchDescriptionSource
from launch_ros.actions import Node


def _rosbridge(context):
    if context.launch_configurations['rosbridge'].lower() not in ('true', '1'):
        return []
    # Looked up only when wanted, so rosbridge:=false works without rosbridge installed.
    xml = os.path.join(get_package_share_directory('rosbridge_server'), 'launch',
                       'rosbridge_websocket_launch.xml')
    return [IncludeLaunchDescription(
        AnyLaunchDescriptionSource(xml),
        launch_arguments={'port': context.launch_configurations['rosbridge_port']}.items())]


def generate_launch_description():
    params = os.path.join(get_package_share_directory('z2mini_gimbal'), 'config', 'params.yaml')
    return LaunchDescription([
        DeclareLaunchArgument('rosbridge', default_value='true',
                              description='Start the rosbridge WebSocket server'),
        DeclareLaunchArgument('rosbridge_port', default_value='9090'),
        Node(package='z2mini_gimbal', executable='gimbal_node', name='gimbal_node',
             parameters=[params, {'startup_pip_mode': 1}], output='screen'),
        Node(package='z2mini_gimbal', executable='video_node', name='video_node',
             parameters=[params, {'split_pip': True, 'publish_compressed': True,
                                  'publish_raw': False}],
             output='screen'),
        OpaqueFunction(function=_rosbridge),
    ])
