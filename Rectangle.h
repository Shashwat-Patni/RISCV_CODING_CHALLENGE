#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "IShape.h"

class Rectangle : public IShape {
public:
    std::string getTriggerName() const override;
    void printDescription() const override;
    bool process(const std::vector<std::string>& args) const override;
};

#endif