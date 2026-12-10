#pragma once
#include "Shape.h"
namespace Geometry { namespace Shapes {
class Triangle : public Shape {
private: double a, b, c;
public:
    Triangle(double a, double b, double c);
    double area() const override;
    double perimeter() const override;
    void print() const override;
};
}}
