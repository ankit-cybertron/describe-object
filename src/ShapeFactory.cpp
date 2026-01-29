#include "ShapeFactory.h"
#include "Shape.h"

#include "Circle.h"
#include "Square.h"
#include "Rectangle.h"
#include "Triangle.h"

#include <stdexcept>

std::unique_ptr<Shape> ShapeFactory::create(
    const std::string& name,
    const std::vector<double>& params
) {
    if (name == "circle") {
        if(params.size() != 1) 
            throw std::invalid_argument("Circle: expected 1 parameter (radius)");
        
        return std::make_unique<Circle>(params[0]);
    }

    if (name == "square") 
    {
        if (params.size() != 1) {
            throw std::invalid_argument("Square: expected 1 parameter (side)");
        }
        return std::make_unique<Square>(params[0]);
    }

    // rectangle case
    if (name == "rectangle") {
        if(params.size() != 2)
            throw std::invalid_argument("Rectangle: expected 2 parameters (width, height)");
            
        return std::make_unique<Rectangle>(params[0], params[1]);
    }

    if(name == "triangle") {
        if (params.size() != 3)
            throw std::invalid_argument("Triangle: expected 3 parameters (side a, side b, side c)");
        return std::make_unique<Triangle>(params[0], params[1], params[2]);
    }

    throw std::invalid_argument("Unknown shape: " + name);
}