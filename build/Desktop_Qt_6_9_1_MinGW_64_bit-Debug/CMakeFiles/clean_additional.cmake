# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\this-is-it_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\this-is-it_autogen.dir\\ParseCache.txt"
  "this-is-it_autogen"
  )
endif()
