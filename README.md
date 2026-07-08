# MIEM HSE — C++ Projects

A small collection of C++ programs covering core language and OOP fundamentals:
structures, classes, encapsulation, dynamic memory management and passing results back
through reference parameters. Each file is a self-contained console program with its own
`main`.

## Programs

### `matrix_operations.cpp` — structures and array processing
Defines an `Array2D` structure holding a matrix and its dimensions, then implements a set
of free functions over it:
- read and print a matrix;
- flatten the matrix into a 1-D array in **column-major** order;
- compute the sum of a chosen row;
- find the maximum value and its first index, returning both via reference parameters.

Demonstrates structures, 2-D arrays, and returning multiple values through references.

### `geometry_classes.cpp` — classes and composition
Models a point and a solid in 3-D space:
- `Point3D` — an encapsulated point with constructors, accessors and `const` methods;
- `DiskWithThickness` — a cylinder built by **composition** from a `Point3D` centre plus a
  radius and height, with a `contains()` test for whether a point lies inside it.

The point-in-solid check is provided both as a member function and as a standalone free
function to contrast the two styles.

### `dynamic_array.cpp` — dynamic memory and RAII
A `DoubleArray` class that manages a heap-allocated `double` buffer:
- allocates and zero-initialises in the constructor, frees in the destructor (RAII);
- supports element input/output, average, and `insert(index, value)` which reallocates
  and grows the underlying buffer.

Demonstrates manual memory management with `new[]`/`delete[]`, resizing, and destructors.

## Building

Each program is independent and compiles with any C++17 compiler:

```bash
g++ -std=c++17 -Wall -o matrix_operations src/matrix_operations.cpp
./matrix_operations
```

## Project structure

```
MIEM-HSE-cpp-projects/
└── src/
    ├── matrix_operations.cpp
    ├── geometry_classes.cpp
    └── dynamic_array.cpp
```
