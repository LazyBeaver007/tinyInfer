cmake_minimum_required(VERSION 3.16)

project(TinyInfer LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(tinyinfer
    src/main.cpp
    src/neuron.cpp
    src/tensor.cpp 
)

target_include_directories(tinyinfer PRIVATE include)
