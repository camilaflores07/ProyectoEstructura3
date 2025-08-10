# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\EstructuraProyecto3_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\EstructuraProyecto3_autogen.dir\\ParseCache.txt"
  "EstructuraProyecto3_autogen"
  )
endif()
