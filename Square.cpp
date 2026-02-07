#include "Square.h"
#include "ShapeRegistry.h"
#include <iostream>

std::string Square::getTriggerName() const { 
    return "square"; 
}

void Square::printDescription() const {
    std::cout << "A square has four sides of equal length. Usage:\n"
              << "    \"describe_object square <length>\"\n";
}

bool Square::process(const std::vector<std::string>& args) const {
    if (args.size() != 1) {
        printDescription();
        return false;
    }
    try {
        double side = std::stod(args[0]);
        std::cout << "For Side: " << side << "\n"
                  << "Area: " << side * side << "\n"
                  << "Perimeter: " << side * 4 << "\n";
        return true;
    } catch (...) {
        std::cerr << "Error: Invalid length.\n";
        return false;
    }
}

static ShapeRegistrar<Square> register_square;