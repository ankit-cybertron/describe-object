#ifndef CIRCLE_H
#define CIRCLE_H

#include "Shape.h"


class Circle : public Shape {
public:
    Circle(double radius);

    std::string description() const override;
    std::vector<std::string> properties() const override;
    double compute(const std::string& property) const override;


private:
    double radius_;
};
#endif