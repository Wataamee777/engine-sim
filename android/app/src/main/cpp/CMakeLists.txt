cmake_minimum_required(VERSION 3.22)
project(engine-sim-android LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(ENGINE_SIM_ROOT "${CMAKE_CURRENT_SOURCE_DIR}/../../../../../")
set(ENGINE_SIM_ANDROID ON CACHE BOOL "" FORCE)
set(ENGINE_SIM_USE_OPENGL_ES ON CACHE BOOL "" FORCE)
set(ENGINE_SIM_USE_VULKAN OFF CACHE BOOL "" FORCE)

add_library(engine-sim-android SHARED
    native-lib.cpp
)

add_subdirectory(${ENGINE_SIM_ROOT} engine-sim-build)

target_compile_definitions(engine-sim-android PRIVATE SDL_MAIN_HANDLED)

target_include_directories(engine-sim-android PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${ENGINE_SIM_ROOT}/include
    ${ENGINE_SIM_ROOT}/dependencies/submodules
)

find_library(log-lib log)
find_library(android-lib android)

target_link_libraries(engine-sim-android PRIVATE
    engine-sim-app
    ${log-lib}
    ${android-lib}
)
