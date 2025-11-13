## CMake for modules/io: builds io library and adds tests

find_package(OpenCV REQUIRED)

add_library(io STATIC
    src/file_io.cpp
)

target_include_directories(io PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_link_libraries(io PUBLIC ${OpenCV_LIBS})

# Add tests
if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/tests)
  add_subdirectory(tests)
endif()
