//
// Created by Ella Myler on 10/4/23.
//

#ifndef FACTORYBUILD_CIRCLE_H
#define FACTORYBUILD_CIRCLE_H
#include "IShape.h"

class Circle : public IShape{
    virtual void draw() override;
    Circle(float x, float y, float radius) :
    x(x), y(y), radius(radius){}

private:
    float radius, x, y;

};


#endif //FACTORYBUILD_CIRCLE_H
