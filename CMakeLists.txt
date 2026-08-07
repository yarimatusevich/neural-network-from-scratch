cmake_minimum_required(VERSION 4.3)
project(neural_network)

set(CMAKE_CXX_STANDARD 23)

find_package(Eigen3 CONFIG REQUIRED)

add_executable(neural_network main.cpp
        neuron.cpp
        neuron.h
        layer.cpp
        layer.h
)

target_link_libraries(neural_network PRIVATE Eigen3::Eigen)