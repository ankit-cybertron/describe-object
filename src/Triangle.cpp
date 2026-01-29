#include "Triangle.h"
#include <cmath>
#include <stdexcept>

Triangle::Triangle(double a, double b, double c)
    : a_(a), b_(b), c_(c) {
    
    // check positive
    if (a_ <= 0 || b_ <= 0 || c_ <= 0) {
        throw std::invalid_argument("Triangle: sides must be positive");
    }
    
    // triangle inequality
    if (a_ + b_ <= c_ || a_ + c_ <= b_ || b_ + c_ <= a_) 
    {
        throw std::invalid_argument("Triangle: Invalid triangle sides");
    }
}

std::string Triangle::description() const {
    return "A triangle has three sides.";
}

std::vector<std::string> Triangle::properties() const {
    return {"area", "perimeter"};
}

double Triangle::compute(const std::string& property) const {
    if (property == "perimeter")
        return a_ + b_ + c_;

    if(property == "area") {
        double s = (a_ + b_ + c_) / 2.0;
        return std::sqrt(s * (s - a_) * (s - b_) * (s - c_));
    }

    throw std::invalid_argument("Triangle: Unsupported property");
}