//
// Created by Ella Myler on 10/4/23.
//

#ifndef FACTORYBUILD_TRIANGLE_H
#define FACTORYBUILD_TRIANGLE_H
#include "IShape.h"

class Triangle : public IShape {

private:
    virtual void draw() override;
};


#endif //FACTORYBUILD_TRIANGLE_H
