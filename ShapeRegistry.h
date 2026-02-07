#ifndef SHAPE_REGISTRY_H
#define SHAPE_REGISTRY_H

#include "IShape.h"
#include <map>
#include <memory>
#include <string>
#include <iostream>

class ShapeRegistry {
public:
    static ShapeRegistry& instance();

    void registerShape(std::shared_ptr<IShape> shape);
    std::shared_ptr<IShape> getShape(const std::string& name);
    void listShapes() const;

private:
    ShapeRegistry() = default;
    std::map<std::string, std::shared_ptr<IShape>> shapes_;
};

// --- Helper for Self-Registration ---
// Putting this in the header allows any shape .cpp file to use it easily.
template <typename T>
class ShapeRegistrar {
public:
    ShapeRegistrar() {
        ShapeRegistry::instance().registerShape(std::make_shared<T>());
    }
};

#endif