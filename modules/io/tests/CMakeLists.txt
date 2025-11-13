## Tests for io module. Uses FetchContent to fetch GoogleTest if not available.

enable_testing()

include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG release-1.12.1
)
FetchContent_MakeAvailable(googletest)

add_executable(file_io_test file_io_test.cpp)
target_include_directories(file_io_test PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/../include)
target_link_libraries(file_io_test PRIVATE io gtest_main ${OpenCV_LIBS})

# Ensure the test image is available in the test binary dir at configure time
configure_file(${CMAKE_CURRENT_SOURCE_DIR}/test_image.png ${CMAKE_CURRENT_BINARY_DIR}/test_image.png COPYONLY)

add_test(NAME file_io_test COMMAND file_io_test)
