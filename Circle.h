//
// Created by Ella Myler on 10/4/23.
//

#ifndef FACTORYBUILD_CIRCLE_H
#define FACTORYBUILD_CIRCLE_H
#include "IShape.h"

class Circle : public IShape{
    virtual void draw() override;
    Circle(float x, float y);
private:
    float radius;

};


#endif //FACTORYBUILD_CIRCLE_H
