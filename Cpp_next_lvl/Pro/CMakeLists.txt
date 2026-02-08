cmake_minimum_required(VERSION 3.28)

# Project metadata
project(Pro VERSION 1.0.0 LANGUAGES CXX)

# Require C++23
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_SCAN_FOR_MODULES ON)


# Dependencies
find_package(fmt CONFIG REQUIRED)
find_package(cpr CONFIG REQUIRED)

# Executable target
add_executable(${PROJECT_NAME} main.cpp)
target_link_libraries(${PROJECT_NAME} PRIVATE fmt::fmt cpr::cpr)