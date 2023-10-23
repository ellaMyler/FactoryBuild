//
// Created by Ella Myler on 10/4/23.
//

#include "Triangle.h"

void Triangle::draw() {
    std::cout << "There are 3 points on the triangle. "
                 "One at  " << x1 << "," << y1 <<
                 "another one at " << x2 << "," << y2 <<
                 " and finally at " << x3 << "," << y3 << std::endl;
}

std::string Triangle::typeAsString() {
    return "Triangle";
}