cmake_minimum_required(VERSION 3.20)

project(Neuron)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Neuron
    src/main.cpp
    src/Matrix.cpp
)