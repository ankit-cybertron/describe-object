#ifndef SQUARE_H
#define SQUARE_H

#include "Shape.h"

class Square : public Shape {
public:
    Square(double side);

    std::string description() const override;
    std::vector<std::string> properties() const override;
    double compute(const std::string& property) const override;

private:
    double side_;
};

#endif