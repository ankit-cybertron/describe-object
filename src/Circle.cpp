#include "Circle.h"
#include <cmath>
#include <stdexcept>

Circle::Circle(double radius) : radius_(radius) 
{
    if (radius_ <= 0) {
        throw std::invalid_argument("Circle: radius must be positive");
    } 
}

std::string Circle::description() const {
    return "A circle has a radius.";
}

std::vector<std::string> Circle::properties() const 
{
    return {"area", "perimeter"};
}

double Circle::compute(const std::string& property) const {
    if(property == "area") {
        return M_PI * radius_ * radius_;
    }
    
    if (property == "perimeter") 
        return 2 * M_PI * radius_;

    throw std::invalid_argument("Circle: Unsupported property");
}