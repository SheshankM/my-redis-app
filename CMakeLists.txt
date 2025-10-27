# Minimum CMake version required
cmake_minimum_required(VERSION 3.10)

# Project name and language
project(MyProject LANGUAGES CXX)

# Set C++ standard (adjust if you need C++14, 17, etc.)
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Include directory for header files
include_directories(include)

# List source files explicitly
set(SOURCES
    src/main.cpp
    src/LRU_cache.cpp
)

# Create the executable
add_executable(my_project ${SOURCES})
