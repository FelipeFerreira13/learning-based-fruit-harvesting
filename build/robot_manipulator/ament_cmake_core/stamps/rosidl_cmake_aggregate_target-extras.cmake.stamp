# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target robot_manipulator::robot_manipulator
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${robot_manipulator_TARGETS}.
if(robot_manipulator_TARGETS AND NOT TARGET robot_manipulator::robot_manipulator)
  add_library(robot_manipulator::robot_manipulator INTERFACE IMPORTED)
  set_target_properties(robot_manipulator::robot_manipulator PROPERTIES
    INTERFACE_LINK_LIBRARIES "${robot_manipulator_TARGETS}")
endif()
