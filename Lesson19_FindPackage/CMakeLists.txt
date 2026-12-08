cmake_minimum_required(VERSION 3.25)

project(FindPackageDemo LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find the Threads package
find_package(Threads REQUIRED)


# Create executable
add_executable(MyApp main.cpp)

# Link Threads
target_link_libraries(MyApp PRIVATE Threads::Threads)