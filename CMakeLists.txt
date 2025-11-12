cmake_minimum_required(VERSION 3.10)
project(my_crow_app)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_compile_options(-finput-charset=UTF-8 -fexec-charset=UTF-8 -Wall -Wextra)

include_directories(${CMAKE_SOURCE_DIR}/third_party/crow)

find_package(Boost REQUIRED COMPONENTS system thread)
include_directories(${Boost_INCLUDE_DIRS})

add_executable(my_crow_app src/main.cpp)
target_link_libraries(my_crow_app ${Boost_LIBRARIES})

