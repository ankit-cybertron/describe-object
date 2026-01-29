#include "Rectangle.h"
#include <stdexcept>

Rectangle::Rectangle(double length, double width)
    : length_(length), width_(width) {
    if (length_ <= 0 || width_ <= 0) {
        throw std::invalid_argument("Rectangle: sides must be positive");
    }
}

std::string Rectangle::description() const {
    return "A rectangle has two pairs of equal parallel sides.";
}

std::vector<std::string> Rectangle::properties() const {
    return {"area", "perimeter"};
}

double Rectangle::compute(const std::string& property) const {
    if (property == "area") {
        return length_ * width_;
    }
    if (property == "perimeter") {
        return 2 * (length_ + width_);
    }

    throw std::invalid_argument("Unsupported property");
}