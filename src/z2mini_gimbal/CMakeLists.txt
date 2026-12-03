cmake_minimum_required(VERSION 3.8)
project(z2mini_gimbal)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)  # deliberately no -march=native (ARM/x86 portable)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(std_msgs REQUIRED)
find_package(std_srvs REQUIRED)
find_package(z2mini_msgs REQUIRED)
find_package(OpenCV REQUIRED COMPONENTS core videoio imgproc imgcodecs)

add_library(gcu_protocol INTERFACE)
target_include_directories(gcu_protocol INTERFACE
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
  $<INSTALL_INTERFACE:include>)

add_executable(gimbal_node src/gimbal_node.cpp)
target_link_libraries(gimbal_node gcu_protocol)
ament_target_dependencies(gimbal_node rclcpp sensor_msgs std_srvs z2mini_msgs)

add_executable(video_node src/video_node.cpp)
target_include_directories(video_node PRIVATE ${OpenCV_INCLUDE_DIRS})
target_link_libraries(video_node ${OpenCV_LIBS})
ament_target_dependencies(video_node rclcpp sensor_msgs std_msgs std_srvs)

install(TARGETS gimbal_node video_node DESTINATION lib/${PROJECT_NAME})
install(DIRECTORY include/ DESTINATION include)
install(DIRECTORY config launch DESTINATION share/${PROJECT_NAME})

if(BUILD_TESTING)
  find_package(ament_cmake_gtest REQUIRED)
  find_package(ament_lint_auto REQUIRED)
  ament_add_gtest(test_protocol test/test_protocol.cpp)
  target_link_libraries(test_protocol gcu_protocol)
  target_compile_definitions(test_protocol PRIVATE
    TEST_DATA_DIR="${CMAKE_CURRENT_SOURCE_DIR}/test/data")
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
