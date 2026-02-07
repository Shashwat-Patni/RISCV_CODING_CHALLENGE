#ifndef SQUARE_H
#define SQUARE_H

#include "IShape.h"

class Square : public IShape {
public:
    std::string getTriggerName() const override;
    void printDescription() const override;
    bool process(const std::vector<std::string>& args) const override;
};

#endif