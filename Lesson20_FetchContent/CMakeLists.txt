cmake_minimum_required(VERSION 3.25)

project(FetchContentDemo LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
    json
    GIT_REPOSITORY https://github.com/nlohmann/json.git
    GIT_TAG v3.11.3
)

FetchContent_MakeAvailable(json)

add_executable(MyApp main.cpp)

target_link_libraries(MyApp PRIVATE
    nlohmann_json::nlohmann_json
)