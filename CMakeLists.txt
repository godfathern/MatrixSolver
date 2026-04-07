cmake_minimum_required(VERSION 4.1)
project(c__)

set(CMAKE_CXX_STANDARD 20)

add_executable(c__
        main.cpp
        src/Matrix.cpp
        src/Cholesky.cpp
        include/Matrix.h
        include/Cholesky.h
)
target_include_directories(c__ PRIVATE include)