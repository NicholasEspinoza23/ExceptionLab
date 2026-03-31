// Nicolas Espinoza 3/28/26
#ifndef GEOMETRYUTILS_H
#define GEOMETRYUTILS_H

#include <stdexcept>
#include <cmath>

// Square
double calculateArea(double side);
double calculatePerimeter(double side);

// Rectangle
double calculateArea(double length, double width);
double calculatePerimeter(double length, double width);

// Circle
double calculateAreaCircle(double radius);
double calculatePerimeterCircle(double radius);

#endif