cmake_minimum_required(VERSION 3.20)

project(Lesson17 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(MyApp main.cpp)

enable_testing()

add_test(
    NAME ApplicationTest
    COMMAND MyApp
)