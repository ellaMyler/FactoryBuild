//
// Created by Ella Myler on 10/4/23.
//

#ifndef FACTORYBUILD_SQUARE_H
#define FACTORYBUILD_SQUARE_H
#include "IShape.h"
#include <iostream>

class Square : public IShape {
public:
    float x = 6;
    float y = 6;
    float sideLength = 9;

    std::string typeAsString() override;
    Square() = default;
    ~Square() = default;
    virtual void draw() override;
};


#endif //FACTORYBUILD_SQUARE_H
