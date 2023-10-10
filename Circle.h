//
// Created by Ella Myler on 10/4/23.
//

#ifndef FACTORYBUILD_CIRCLE_H
#define FACTORYBUILD_CIRCLE_H
#include "IShape.h"
#include <iostream>

class Circle : public IShape{
public:
    float x = 3;
    float y = 3;
    float radius = 5;

    std::string typeAsString();
    Circle();
    virtual ~Circle();
    void draw() override;
};


#endif //FACTORYBUILD_CIRCLE_H
