cmake_minimum_required(VERSION 3.20.0)
project(my_lvgl VERSION 0.1.0 LANGUAGES C CXX)
set(FETCHCONTENT_BASE_DIR "${PROJECT_SOURCE_DIR}/.deps")

include(FetchContent)
FetchContent_Declare(
lvgl
GIT_REPOSITORY https://github.com/lvgl/lvgl.git
GIT_TAG v9.5.0
)
FetchContent_MakeAvailable(lvgl)
message(STATUS "FetchContent base dir: ${FETCHCONTENT_BASE_DIR}")

add_executable(${PROJECT_NAME} src/main.cpp)
# 找到 SDL2
find_package(SDL2 REQUIRED)
target_link_libraries(${PROJECT_NAME} PRIVATE lvgl SDL2::SDL2)
