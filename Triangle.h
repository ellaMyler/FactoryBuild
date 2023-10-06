//
// Created by Ella Myler on 10/4/23.
//

#ifndef FACTORYBUILD_TRIANGLE_H
#define FACTORYBUILD_TRIANGLE_H
#include "IShape.h"

class Triangle : public IShape {
    virtual void draw() override;
    Triangle(float x_1, float x_2, float x_3, float y_1, float y_2, float y_3) :
    x1(x_1), x2(x_2), x3(x_3), y1(y_1), y2(y_2), y3(y_3) {}
private:
    float x1, x2, x3, y1, y2, y3;
};


#endif //FACTORYBUILD_TRIANGLE_H
