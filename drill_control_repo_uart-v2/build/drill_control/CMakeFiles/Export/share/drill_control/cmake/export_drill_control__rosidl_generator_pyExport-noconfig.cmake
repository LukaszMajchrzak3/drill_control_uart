#----------------------------------------------------------------
# Generated CMake target import file.
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "drill_control::drill_control__rosidl_generator_py" for configuration ""
set_property(TARGET drill_control::drill_control__rosidl_generator_py APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(drill_control::drill_control__rosidl_generator_py PROPERTIES
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libdrill_control__rosidl_generator_py.so"
  IMPORTED_SONAME_NOCONFIG "libdrill_control__rosidl_generator_py.so"
  )

list(APPEND _IMPORT_CHECK_TARGETS drill_control::drill_control__rosidl_generator_py )
list(APPEND _IMPORT_CHECK_FILES_FOR_drill_control::drill_control__rosidl_generator_py "${_IMPORT_PREFIX}/lib/libdrill_control__rosidl_generator_py.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
