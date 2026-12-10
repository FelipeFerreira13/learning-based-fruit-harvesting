#----------------------------------------------------------------
# Generated CMake target import file.
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "robot_control::odometry" for configuration ""
set_property(TARGET robot_control::odometry APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(robot_control::odometry PROPERTIES
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libodometry.so"
  IMPORTED_SONAME_NOCONFIG "libodometry.so"
  )

list(APPEND _IMPORT_CHECK_TARGETS robot_control::odometry )
list(APPEND _IMPORT_CHECK_FILES_FOR_robot_control::odometry "${_IMPORT_PREFIX}/lib/libodometry.so" )

# Import target "robot_control::controller" for configuration ""
set_property(TARGET robot_control::controller APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(robot_control::controller PROPERTIES
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libcontroller.so"
  IMPORTED_SONAME_NOCONFIG "libcontroller.so"
  )

list(APPEND _IMPORT_CHECK_TARGETS robot_control::controller )
list(APPEND _IMPORT_CHECK_FILES_FOR_robot_control::controller "${_IMPORT_PREFIX}/lib/libcontroller.so" )

# Import target "robot_control::position_controller" for configuration ""
set_property(TARGET robot_control::position_controller APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(robot_control::position_controller PROPERTIES
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libposition_controller.so"
  IMPORTED_SONAME_NOCONFIG "libposition_controller.so"
  )

list(APPEND _IMPORT_CHECK_TARGETS robot_control::position_controller )
list(APPEND _IMPORT_CHECK_FILES_FOR_robot_control::position_controller "${_IMPORT_PREFIX}/lib/libposition_controller.so" )

# Import target "robot_control::three_wheels_kinematics" for configuration ""
set_property(TARGET robot_control::three_wheels_kinematics APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(robot_control::three_wheels_kinematics PROPERTIES
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libthree_wheels_kinematics.so"
  IMPORTED_SONAME_NOCONFIG "libthree_wheels_kinematics.so"
  )

list(APPEND _IMPORT_CHECK_TARGETS robot_control::three_wheels_kinematics )
list(APPEND _IMPORT_CHECK_FILES_FOR_robot_control::three_wheels_kinematics "${_IMPORT_PREFIX}/lib/libthree_wheels_kinematics.so" )

# Import target "robot_control::differential_kinematics" for configuration ""
set_property(TARGET robot_control::differential_kinematics APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(robot_control::differential_kinematics PROPERTIES
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libdifferential_kinematics.so"
  IMPORTED_SONAME_NOCONFIG "libdifferential_kinematics.so"
  )

list(APPEND _IMPORT_CHECK_TARGETS robot_control::differential_kinematics )
list(APPEND _IMPORT_CHECK_FILES_FOR_robot_control::differential_kinematics "${_IMPORT_PREFIX}/lib/libdifferential_kinematics.so" )

# Import target "robot_control::to_pose_server" for configuration ""
set_property(TARGET robot_control::to_pose_server APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(robot_control::to_pose_server PROPERTIES
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libto_pose_server.so"
  IMPORTED_SONAME_NOCONFIG "libto_pose_server.so"
  )

list(APPEND _IMPORT_CHECK_TARGETS robot_control::to_pose_server )
list(APPEND _IMPORT_CHECK_FILES_FOR_robot_control::to_pose_server "${_IMPORT_PREFIX}/lib/libto_pose_server.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
