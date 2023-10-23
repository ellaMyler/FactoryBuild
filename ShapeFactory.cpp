//
// Created by Ella Myler on 10/6/23.
//

#include <iostream>
#include "ShapeFactory.h"
#include "Circle.h"
#include "Triangle.h"
#include "Square.h"


std::shared_ptr<IShape> ShapeFactory::createShape(const std::string &shapeType)
{
    if (shapeType == "circle")
        return std::make_shared< Circle >();
    else if (shapeType == "square")
        return std::make_shared< Square >();
    else if (shapeType == "triangle")
        return std::make_shared< Triangle >();
    else {
        return nullptr;
    }
}