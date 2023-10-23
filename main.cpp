#include <iostream>
#include <vector>
#include "ShapeFactory.h"
#include "IShape.h"
int main() {
    ShapeFactory name;
    std::vector<std::shared_ptr<IShape>> shapes;

    const std::vector<std::string> Shapes = {
            "circle", "square", "triangle", "circle",
            "circle", "triangle", "square", "square"
    };

    for (int i = 0; i < Shapes.size(); i++){
        const std::string& shapeType = Shapes[i];
        std::shared_ptr<IShape> shape = name.createShape(shapeType);

        if(shape){
            shapes.push_back(shape);
        }
    }

    for (int i = 0; i < shapes.size(); i++){
        shapes[i]->draw();
        std::cout << shapes[i]->typeAsString() << std::endl;
    }

}
