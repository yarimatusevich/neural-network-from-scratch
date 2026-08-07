cmake_minimum_required(VERSION 4.3)
project(neural_network)

set(CMAKE_CXX_STANDARD 23)

add_executable(neural_network main.cpp
        neuron.cpp
        neuron.h
        layer.cpp
        layer.h
)
