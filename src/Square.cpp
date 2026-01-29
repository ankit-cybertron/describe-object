#include "Square.h"
#include <stdexcept>

Square::Square(double side) : side_(side) {
    if(side_ <= 0) {
        throw std::invalid_argument("Square: side length must be positive");
    }
}

std::string Square::description() const 
{
    return "A square has four equal sides.";
}

std::vector<std::string> Square::properties() const {
    return {"area", "perimeter"};
}

double Square::compute(const std::string& property) const 
{
    // area = side^2
    if (property == "area") {
        return side_ * side_;
    }
    
    if(property == "perimeter") {
        return 4 * side_;
    }

    throw std::invalid_argument("Square: Unsupported property");
}