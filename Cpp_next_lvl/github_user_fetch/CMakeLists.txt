cmake_minimum_required(VERSION 3.10)
project(github_user_fetch)

set(CMAKE_CXX_STANDARD 17)

find_package(cpr CONFIG REQUIRED)
find_package(nlohmann_json CONFIG REQUIRED)

add_executable(github_user_fetch main.cpp)

target_link_libraries(github_user_fetch PRIVATE cpr::cpr nlohmann_json::nlohmann_json)


