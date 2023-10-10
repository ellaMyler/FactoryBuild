cmake_minimum_required(VERSION 3.26)
project(FactoryBuild)

set(CMAKE_CXX_STANDARD 17)

add_executable(FactoryBuild main.cpp
        Circle.cpp
        Circle.h
        IShape.h
        IShape.cpp
        Square.cpp
        Square.h
        Triangle.cpp
        Triangle.h
        ShapeFactory.cpp
        ShapeFactory.h)
