# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target utils::utils
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${utils_TARGETS}.
if(utils_TARGETS AND NOT TARGET utils::utils)
  add_library(utils::utils INTERFACE IMPORTED)
  set_target_properties(utils::utils PROPERTIES
    INTERFACE_LINK_LIBRARIES "${utils_TARGETS}")
endif()
