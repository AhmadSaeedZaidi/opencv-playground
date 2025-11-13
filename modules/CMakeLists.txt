## Top-level modules CMakeLists - adds each module as a subdirectory if present

if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/io)
  add_subdirectory(io)
endif()

if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/filters)
  add_subdirectory(filters)
endif()
