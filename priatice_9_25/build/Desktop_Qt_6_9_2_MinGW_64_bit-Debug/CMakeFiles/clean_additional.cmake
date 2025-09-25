# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\priatice_9_25_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\priatice_9_25_autogen.dir\\ParseCache.txt"
  "priatice_9_25_autogen"
  )
endif()
