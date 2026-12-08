cmake_minimum_required(VERSION 3.25)

project(HelloExternal LANGUAGES CXX)

add_custom_target(ExternalMessage
    COMMAND ${CMAKE_COMMAND} -E echo
    "External project built successfully!"
)