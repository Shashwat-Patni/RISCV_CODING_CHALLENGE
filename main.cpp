#include <iostream>
#include <vector>
#include "ShapeRegistry.h"

// Note: We do NOT include Circle.h, Square.h, etc.
// Main remains completely ignorant of specific shapes.

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cout << "Usage: ./describe_object <object_name> [args...]\n";
        ShapeRegistry::instance().listShapes();
        return 0;
    }

    std::string trigger = argv[1];
    
    // Retrieve the shape from the registry
    auto shape = ShapeRegistry::instance().getShape(trigger);

    if (shape) {
        // Collect remaining arguments
        std::vector<std::string> args;
        for (int i = 2; i < argc; ++i) {
            args.push_back(argv[i]);
        }

        // Delegate logic to the object
        if (args.empty()) {
            shape->printDescription();
        } else {
            shape->process(args);
        }
    } else {
        std::cerr << "Unknown object: " << trigger << "\n";
        ShapeRegistry::instance().listShapes();
    }

    return 0;
}