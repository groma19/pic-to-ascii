cmake_minimum_required(VERSION 3.20)
project(pic-to-ascii LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(pic-to-ascii src/main.cpp src/stb_image.cpp)

target_include_directories(pic-to-ascii PRIVATE
  include
)
