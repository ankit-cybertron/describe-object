#ifndef SHAPE_FACTORY_H
#define SHAPE_FACTORY_H

#include <memory>
#include <string>
#include <vector>

class Shape;

class ShapeFactory {
public:
    static std::unique_ptr<Shape> create(
        const std::string& name,
        const std::vector<double>& params
    );
};

#endif