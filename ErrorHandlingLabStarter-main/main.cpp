// Nicolas Espinoza 3/28/26
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include "Exceptions.h"
#include "FileUtils.h"
#include "GeometryUtils.h"

int main() {
    std::ifstream inputFile;
    std::string filename;

    std::cout << "Enter the shape file name: ";
    std::cin >> filename;

    // Try to open file
    try {
        openFileForReading(inputFile, filename);
    } catch (FileOpenException& e) {
        std::cerr << e.what() << std::endl;
        return 1;
    }

    std::string line;
    while (std::getline(inputFile, line)) {
        std::istringstream iss(line);
        std::string shape;
        iss >> shape;

        try {
            if (shape == "square") {
                double side;
                iss >> side;
                double area = calculateArea(side);
                double perimeter = calculatePerimeter(side);
                std::cout << "Square area: " << area << ", perimeter: " << perimeter << std::endl;
            }
            else if (shape == "rectangle") {
                double length, width;
                iss >> length >> width;
                double area = calculateArea(length, width);
                double perimeter = calculatePerimeter(length, width);
                std::cout << "Rectangle area: " << area << ", perimeter: " << perimeter << std::endl;
            }
            else if (shape == "circle") {
                double radius;
                iss >> radius;
                double area = calculateAreaCircle(radius);
                double perimeter = calculatePerimeterCircle(radius);
                std::cout << "Circle area: " << area << ", perimeter: " << perimeter << std::endl;
            }
            else if (shape.empty() || shape[0] == '#') {
                continue; // skip comments/empty lines
            }
            else {
                throw ParseException("Unknown shape: " + shape);
            }
        } catch (ParseException& e) {
            std::cerr << "ParseException: " << e.what() << std::endl;
        } catch (std::invalid_argument& e) {
            std::cerr << "Invalid argument: " << e.what() << std::endl;
        } catch (std::exception& e) {
            std::cerr << "Exception: " << e.what() << std::endl;
        }
    }

    inputFile.close();
    return 0;
}