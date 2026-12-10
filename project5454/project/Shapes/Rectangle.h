#pragma once
#include "Shape.h"
namespace Geometry { namespace Shapes {
class Rectangle : public Shape {
private: double width, height;
public:
    Rectangle(double width, double height);
    double area() const override;
    double perimeter() const override;
    void print() const override;
};
}}
