#ifndef CIRCLE_H
#define CIRCLE_H

#include "IShape.h"

class Circle : public IShape {
public:
    std::string getTriggerName() const override;
    void printDescription() const override;
    bool process(const std::vector<std::string>& args) const override;
};

#endif