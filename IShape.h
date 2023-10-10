//
// Created by Ella Myler on 10/4/23.
//
#include <iostream>
#include <string>
#ifndef FACTORYBUILD_ISHAPE_H
#define FACTORYBUILD_ISHAPE_H

class IShape {
public:
    virtual void draw() = 0;
    virtual std::string typeAsString() = 0;
};




#endif //FACTORYBUILD_ISHAPE_H
