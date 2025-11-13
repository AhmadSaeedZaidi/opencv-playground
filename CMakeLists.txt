cmake_minimum_required(VERSION 3.16)
project(opencv_playground LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Enable testing early so subdirectories can register tests with add_test()
enable_testing()

# Build modules first so apps can link against them
add_subdirectory(modules)
add_subdirectory(apps)
