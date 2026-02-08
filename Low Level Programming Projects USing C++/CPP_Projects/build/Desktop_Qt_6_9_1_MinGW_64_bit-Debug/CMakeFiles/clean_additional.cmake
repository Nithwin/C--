# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\CPP_Projects_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\CPP_Projects_autogen.dir\\ParseCache.txt"
  "CPP_Projects_autogen"
  )
endif()
