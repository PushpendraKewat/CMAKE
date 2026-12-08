cmake_minimum_required(VERSION 3.25)

project(ExternalProjectDemo LANGUAGES CXX)

include(ExternalProject)

ExternalProject_Add(
    HelloExternal

    SOURCE_DIR ${CMAKE_SOURCE_DIR}/external

    BINARY_DIR ${CMAKE_BINARY_DIR}/external-build

    DOWNLOAD_COMMAND ""

    CONFIGURE_COMMAND
        ${CMAKE_COMMAND}
        -S <SOURCE_DIR>
        -B <BINARY_DIR>
        -G Ninja

    BUILD_COMMAND
        ${CMAKE_COMMAND} --build <BINARY_DIR>

    INSTALL_COMMAND ""
)

add_executable(MyApp main.cpp)

add_dependencies(MyApp HelloExternal)