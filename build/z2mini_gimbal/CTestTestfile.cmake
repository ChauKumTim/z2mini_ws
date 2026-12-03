# CMake generated Testfile for 
# Source directory: /home/intern/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws/src/z2mini_gimbal
# Build directory: /home/intern/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws/build/z2mini_gimbal
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(test_protocol "/usr/bin/python3" "-u" "/opt/ros/jazzy/share/ament_cmake_test/cmake/run_test.py" "/home/intern/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws/build/z2mini_gimbal/test_results/z2mini_gimbal/test_protocol.gtest.xml" "--package-name" "z2mini_gimbal" "--output-file" "/home/intern/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws/build/z2mini_gimbal/ament_cmake_gtest/test_protocol.txt" "--command" "/home/intern/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws/build/z2mini_gimbal/test_protocol" "--gtest_output=xml:/home/intern/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws/build/z2mini_gimbal/test_results/z2mini_gimbal/test_protocol.gtest.xml")
set_tests_properties(test_protocol PROPERTIES  LABELS "gtest" REQUIRED_FILES "/home/intern/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws/build/z2mini_gimbal/test_protocol" TIMEOUT "60" WORKING_DIRECTORY "/home/intern/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws/build/z2mini_gimbal" _BACKTRACE_TRIPLES "/opt/ros/jazzy/share/ament_cmake_test/cmake/ament_add_test.cmake;125;add_test;/opt/ros/jazzy/share/ament_cmake_gtest/cmake/ament_add_gtest_test.cmake;95;ament_add_test;/opt/ros/jazzy/share/ament_cmake_gtest/cmake/ament_add_gtest.cmake;93;ament_add_gtest_test;/home/intern/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws/src/z2mini_gimbal/CMakeLists.txt;39;ament_add_gtest;/home/intern/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws/src/z2mini_gimbal/CMakeLists.txt;0;")
subdirs("gtest")
