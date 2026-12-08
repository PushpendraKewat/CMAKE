cmake_minimum_required(VERSION 3.25)

project(OpenSSLDemo LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(OpenSSL REQUIRED)

add_executable(MyApp main.cpp)

target_link_libraries(MyApp PRIVATE
    OpenSSL::Crypto
)