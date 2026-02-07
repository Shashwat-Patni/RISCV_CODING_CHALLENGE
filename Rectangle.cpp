#include "Rectangle.h"
#include "ShapeRegistry.h"
#include <iostream>

std::string Rectangle::getTriggerName() const { 
    return "rect"; 
}

void Rectangle::printDescription() const {
    std::cout << "A rectangle has 2 side pairs. Usage:\n"
              << "    \"describe_object rect <l1> <l2>\"\n";
}

bool Rectangle::process(const std::vector<std::string>& args) const {
    if (args.size() != 2) {
        printDescription();
        return false;
    }
    try {
        double l1 = std::stod(args[0]);
        double l2 = std::stod(args[1]);
        std::cout << "For Sides: " << l1 << ", " << l2 << "\n"
                  << "Area: " << l1 * l2 << "\n"
                  << "Perimeter: " << 2 * (l1 + l2) << "\n";
        return true;
    } catch (...) {
        std::cerr << "Error: Invalid lengths.\n";
        return false;
    }
}

static ShapeRegistrar<Rectangle> register_rect;