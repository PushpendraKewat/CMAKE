cmake_minimum_required(VERSION 3.25)

project(AdvancedToolchain LANGUAGES CXX)


set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Compiler information
message(STATUS "================================")
message(STATUS "Compiler: ${CMAKE_CXX_COMPILER}")
message(STATUS "Compiler ID: ${CMAKE_CXX_COMPILER_ID}")
message(STATUS "Target System: ${CMAKE_SYSTEM_NAME}")
message(STATUS "Target Processor: ${CMAKE_SYSTEM_PROCESSOR}")
message(STATUS "================================")

# Executable
add_executable(MyApp main.cpp)

# Warnings for MSVC
if(MSVC)
    target_compile_options(MyApp PRIVATE /W4)
endif()