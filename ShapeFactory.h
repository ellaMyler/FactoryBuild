//
// Created by Ella Myler on 10/6/23.
//
#include <memory>
#ifndef FACTORYBUILD_SHAPEFACTORY_H
#define FACTORYBUILD_SHAPEFACTORY_H
#include "IShape.h"

class ShapeFactory {
public:
    ShapeFactory() = default;
    virtual ~ShapeFactory() = default;

    // Shape creator function
    virtual std::shared_ptr<IShape> createShape(const std::string &shapeType);
};


#endif //FACTORYBUILD_SHAPEFACTORY_H
