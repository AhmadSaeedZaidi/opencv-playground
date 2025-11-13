## Build the main application

find_package(OpenCV REQUIRED)

add_executable(app_main main.cpp)
target_include_directories(app_main PRIVATE ${CMAKE_SOURCE_DIR}/modules)
target_link_libraries(app_main PRIVATE io ${OpenCV_LIBS})
