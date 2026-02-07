# Coding Challenge Submission: Execution-Driven Object Description

Hello all,

This is my submission for the coding challenge.

(Note: While I currently use a direct implementation of IShape for simplicity, a  version could introduce an intermediate hierarchy (e.g., Shape -> Polygon -> Square) to share common geometric logic. i like to simplify things as much as i can if the end result is same.)


### Usage

**1. Compilation**
Compile the driver, registry, and shape modules together:

```bash
g++ -o describe_object main.cpp ShapeRegistry.cpp Circle.cpp Square.cpp Rectangle.cpp
```

**2. Execution**
Run without arguments to see the help list and discovered objects:

```bash
./describe_object
```

Run with specific object triggers to perform calculations:
```bash
./describe_object circle 5


./describe_object rect 4 6
```

