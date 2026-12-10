#----------------------------------------------------------------
# Generated CMake target import file.
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "robot_core::definition" for configuration ""
set_property(TARGET robot_core::definition APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(robot_core::definition PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_NOCONFIG "CXX"
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libdefinition.a"
  )

list(APPEND _IMPORT_CHECK_TARGETS robot_core::definition )
list(APPEND _IMPORT_CHECK_FILES_FOR_robot_core::definition "${_IMPORT_PREFIX}/lib/libdefinition.a" )

# Import target "robot_core::procedures" for configuration ""
set_property(TARGET robot_core::procedures APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(robot_core::procedures PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_NOCONFIG "CXX"
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libprocedures.a"
  )

list(APPEND _IMPORT_CHECK_TARGETS robot_core::procedures )
list(APPEND _IMPORT_CHECK_FILES_FOR_robot_core::procedures "${_IMPORT_PREFIX}/lib/libprocedures.a" )

# Import target "robot_core::main_task" for configuration ""
set_property(TARGET robot_core::main_task APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(robot_core::main_task PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_NOCONFIG "CXX"
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libmain_task.a"
  )

list(APPEND _IMPORT_CHECK_TARGETS robot_core::main_task )
list(APPEND _IMPORT_CHECK_FILES_FOR_robot_core::main_task "${_IMPORT_PREFIX}/lib/libmain_task.a" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
