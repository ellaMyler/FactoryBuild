//
// Created by Ella Myler on 10/4/23.
//

#ifndef FACTORYBUILD_TRIANGLE_H
#define FACTORYBUILD_TRIANGLE_H
#include "IShape.h"
#include <iostream>

class Triangle : public IShape {
public:
    float x1 = 5;
    float x2 = 4;
    float x3 = 3;
    float y1 = 9;
    float y2 = 8;
    float y3 = 7;

    std::string typeAsString() override;
    Triangle() = default;
    ~Triangle() = default;
    virtual void draw() override;
};


#endif //FACTORYBUILD_TRIANGLE_H
