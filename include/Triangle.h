#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "Shape.h"

class Triangle : public Shape {
public:
    Triangle(double a, double b, double c);

    std::string description() const override;
    std::vector<std::string> properties() const override;
    double compute(const std::string& property) const override;

private:
    double a_;
    double b_;
    double c_;
};

#endif