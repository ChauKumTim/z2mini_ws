cmake_minimum_required(VERSION 3.8)
project(z2mini_msgs)
find_package(ament_cmake REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(std_msgs REQUIRED)
rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/GimbalCommand.msg"
  "msg/GimbalState.msg"
  "srv/SetPipMode.srv"
  "srv/StepAngle.srv"
  "srv/SetPalette.srv"
  DEPENDENCIES std_msgs)
ament_export_dependencies(rosidl_default_runtime)
ament_package()
