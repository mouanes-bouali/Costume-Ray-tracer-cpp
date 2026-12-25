cmake_minimum_required(VERSION 3.20)
project(raytracer VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(raytracer src/main.cpp src/window.cpp)

target_include_directories(raytracer PRIVATE include/)


target_compile_options(raytracer PRIVATE 
    $<$<CXX_COMPILER_ID:GNU,Clang>:-Wall -Wextra -Wpedantic>
)

find_package(glm CONFIG REQUIRED)

target_link_libraries(raytracer PRIVATE glm::glm)
# Find SDL2
find_package(SDL2 CONFIG REQUIRED)

# Link SDL2 to our target. 
# Note: SDL2main is needed for cross-platform entry points.
target_link_libraries(raytracer PRIVATE SDL2::SDL2 SDL2::SDL2main)