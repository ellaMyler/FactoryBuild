//
// Created by Ella Myler on 10/4/23.
//

#include "Square.h"

void Square::draw() {
    std::cout << "The side lengths are " << sideLength <<
    " with the center point at " << x << "," << y << std::endl;
}

std::string Square::typeAsString() {
    return "Square";
}