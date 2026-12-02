cmake_minimum_required(VERSION 3.20)
project(WIP_GAME LANGUAGES C CXX)
set(CMAKE_CXX_STANDARD 20)
include(FetchContent)
FetchContent_Declare(
    raylib
    GIT_REPOSITORY https://github.com/raysan5/raylib.git
    GIT_TAG 5.5
)
set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(raylib)
add_executable(WIP_GAME src/main.cpp)
target_link_libraries(WIP_GAME PRIVATE raylib)