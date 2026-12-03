# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target z2mini_msgs::z2mini_msgs
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${z2mini_msgs_TARGETS}.
if(z2mini_msgs_TARGETS AND NOT TARGET z2mini_msgs::z2mini_msgs)
  add_library(z2mini_msgs::z2mini_msgs INTERFACE IMPORTED)
  set_target_properties(z2mini_msgs::z2mini_msgs PROPERTIES
    INTERFACE_LINK_LIBRARIES "${z2mini_msgs_TARGETS}")
endif()
