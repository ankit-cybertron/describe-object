#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Shape.h"

class Rectangle : public Shape {
public:
    Rectangle(double length, double width);

    std::string description() const override;
    std::vector<std::string> properties() const override;
    double compute(const std::string& property) const override;

private:
    double length_;
    double width_;
};

#endif