#----------------------------------------------------------------
# Generated CMake target import file for configuration "Debug".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "curlcpp::curlcpp" for configuration "Debug"
set_property(TARGET curlcpp::curlcpp APPEND PROPERTY IMPORTED_CONFIGURATIONS DEBUG)
set_target_properties(curlcpp::curlcpp PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_DEBUG "CXX"
  IMPORTED_LOCATION_DEBUG "${_IMPORT_PREFIX}/debug/lib/curlcpp.lib"
  )

list(APPEND _cmake_import_check_targets curlcpp::curlcpp )
list(APPEND _cmake_import_check_files_for_curlcpp::curlcpp "${_IMPORT_PREFIX}/debug/lib/curlcpp.lib" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
