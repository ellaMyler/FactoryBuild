//
// Created by Ella Myler on 10/4/23.
//

#include "Circle.h"

void Circle::draw() {
    std::cout << "The center point is at " << x << " and " << y <<
    "with " << radius << " being the radius" << std::endl;
}

std::string Circle::typeAsString() {
    return "Circle";
}