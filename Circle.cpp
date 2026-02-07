#include "Circle.h"
#include "ShapeRegistry.h"
#include <iostream>
#include <cmath>

std::string Circle::getTriggerName() const { 
    return "circle"; 
}

void Circle::printDescription() const {
    std::cout << "A circle has a radius. If the user provides the radius:\n"
              << "    \"describe_object circle <radius>\"\n"
              << "The program can calculate: perimeter, circumference, area\n";
}

bool Circle::process(const std::vector<std::string>& args) const {
    if (args.size() != 1) {
        printDescription();
        return false;
    }
    try {
        double radius = std::stod(args[0]);
        // M_PI is standard in <cmath>, but if missing use 3.14159
        double area = M_PI * radius * radius;
        double circum = 2 * M_PI * radius;
        
        std::cout << "For Radius: " << radius << "\n"
                  << "Area: " << area << "\n"
                  << "Circumference: " << circum << "\n";
        return true;
    } catch (...) {
        std::cerr << "Error: Invalid radius.\n";
        return false;
    }
}

// AUTOMATIC REGISTRATION
// This static variable is initialized when the program starts, 
// forcing the Circle class to register itself with the Singleton.
static ShapeRegistrar<Circle> register_circle;