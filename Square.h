//
// Created by Ella Myler on 10/4/23.
//

#ifndef FACTORYBUILD_SQUARE_H
#define FACTORYBUILD_SQUARE_H
#include "IShape.h"

class Square : public IShape {
    virtual void draw() override;

private:
    float length;
};


#endif //FACTORYBUILD_SQUARE_H
