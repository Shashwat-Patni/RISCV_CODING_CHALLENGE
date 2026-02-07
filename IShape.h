#ifndef ISHAPE_H
#define ISHAPE_H

#include <string>
#include <vector>

class IShape {
public:
    virtual ~IShape() = default;

    // Returns the string name used to invoke this object (e.g., "circle")
    virtual std::string getTriggerName() const = 0;

    // Prints the help text for the object
    virtual void printDescription() const = 0;

    // Processes the input arguments. Returns true on success.
    virtual bool process(const std::vector<std::string>& args) const = 0;
};

#endif