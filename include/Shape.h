#ifndef SHAPE_H
#define SHAPE_H

#include <string>
#include <vector>


class Shape {
public:
    virtual ~Shape() = default;

    virtual std::string description() const = 0;
    virtual std::vector<std::string> properties() const = 0;
    virtual double compute(const std::string& property) const = 0;
};
#endif