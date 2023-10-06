//
// Created by Ella Myler on 10/4/23.
//

#ifndef FACTORYBUILD_SQUARE_H
#define FACTORYBUILD_SQUARE_H
#include "IShape.h"

class Square : public IShape {
    virtual void draw() override;
    Square(float s1, float s2, float s3, float s4, float x, float y) :
    side1(s1), side2(s2), side3(s3), side4(s4), x(x), y(y) {}
private:
    float side1, side2, side3, side4, x, y;
};


#endif //FACTORYBUILD_SQUARE_H
