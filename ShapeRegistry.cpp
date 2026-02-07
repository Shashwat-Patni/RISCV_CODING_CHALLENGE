#include "ShapeRegistry.h"

ShapeRegistry& ShapeRegistry::instance() {
    static ShapeRegistry inst;
    return inst;
}

void ShapeRegistry::registerShape(std::shared_ptr<IShape> shape) {
    if (shape) {
        shapes_[shape->getTriggerName()] = shape;
    }
}

std::shared_ptr<IShape> ShapeRegistry::getShape(const std::string& name) {
    auto it = shapes_.find(name);
    if (it != shapes_.end()) {
        return it->second;
    }
    return nullptr;
}

void ShapeRegistry::listShapes() const {
    std::cout << "Known objects: ";
    for (const auto& pair : shapes_) {
        std::cout << pair.first << " ";
    }
    std::cout << "\n";
}