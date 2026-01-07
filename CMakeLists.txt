cmake_minimum_required(VERSION 4.0)
project(C_Style_Array)

set(CMAKE_CXX_STANDARD 20)

add_executable(C_Style_Array main.cpp
        Iteration.cpp
        "C-Style Arrays Decay to Pointers.cpp"
        Resizing.cpp
        "Spans are a View.cpp"
        "span 2.cpp")
