// Nicolas Espinoza 3/28/26
#include "GeometryUtils.h"
#include <stdexcept>
#include <cmath>

// Square
double calculateArea(double side) {
    if (side <= 0) throw std::invalid_argument("Side must be positive");
    return side * side;
}

double calculatePerimeter(double side) {
    if (side <= 0) throw std::invalid_argument("Side must be positive");
    return 4 * side;
}

// Rectangle
double calculateArea(double length, double width) {
    if (length <= 0 || width <= 0) throw std::invalid_argument("Length and width must be positive");
    return length * width;
}

double calculatePerimeter(double length, double width) {
    if (length <= 0 || width <= 0) throw std::invalid_argument("Length and width must be positive");
    return 2 * (length + width);
}

// Circle
double calculateAreaCircle(double radius) {
    if (radius <= 0) throw std::invalid_argument("Radius must be positive");
    return M_PI * radius * radius;
}

double calculatePerimeterCircle(double radius) {
    if (radius <= 0) throw std::invalid_argument("Radius must be positive");
    return 2 * M_PI * radius;
}