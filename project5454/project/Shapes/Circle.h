#pragma once
#include "Shape.h"
namespace Geometry { namespace Shapes {
class Circle : public Shape {
private: double radius;
public:
    Circle(double radius);
    double area() const override;
    double perimeter() const override;
    void print() const override;
};
}}
