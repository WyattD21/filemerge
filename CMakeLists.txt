cmake_minimum_required(VERSION 3.20)
project(file_merge LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
add_executable(file_merge filemerge/filemerge.cpp)
