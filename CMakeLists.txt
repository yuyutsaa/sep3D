cmake_minimum_required(VERSION 3.10)
project(sep3D)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

#Find Raylib
find_package(raylib REQUIRED)

#Tell CMake where to look for .hpp files
include_directories(include)

# Add all .cpp files
add_executable(sep3D
    src/main.cpp
    src/Particle.cpp
)

#Link Raylib to your executable
target_link_libraries(sep3D raylib)
