#----------------------------------------------------------------
# Generated CMake target import file.
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "robot_manipulator::oms" for configuration ""
set_property(TARGET robot_manipulator::oms APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(robot_manipulator::oms PROPERTIES
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/liboms.so"
  IMPORTED_SONAME_NOCONFIG "liboms.so"
  )

list(APPEND _IMPORT_CHECK_TARGETS robot_manipulator::oms )
list(APPEND _IMPORT_CHECK_FILES_FOR_robot_manipulator::oms "${_IMPORT_PREFIX}/lib/liboms.so" )

# Import target "robot_manipulator::servo" for configuration ""
set_property(TARGET robot_manipulator::servo APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(robot_manipulator::servo PROPERTIES
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libservo.so"
  IMPORTED_SONAME_NOCONFIG "libservo.so"
  )

list(APPEND _IMPORT_CHECK_TARGETS robot_manipulator::servo )
list(APPEND _IMPORT_CHECK_FILES_FOR_robot_manipulator::servo "${_IMPORT_PREFIX}/lib/libservo.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
