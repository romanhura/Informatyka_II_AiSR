cmake_minimum_required(VERSION 3.31)
project(figures)

set(CMAKE_CXX_STANDARD 17)

add_executable(figures main.cpp
        Figure.cpp
        Figure.h
        Rectangle.cpp
        Rectangle.h
        Square.cpp
        Square.h
        Circle.h
        Triangle.h
        Circle.cpp
        Triangle.cpp)
