#include "Circle.h"
#include <iostream>
#include <stdexcept>
using namespace std;
namespace Geometry { namespace Shapes {
Circle::Circle(double radius) { if (radius<=0) throw invalid_argument("Circle radius must be positive."); this->radius=radius; }
double Circle::area() const { const double pi=3.141592653589793; return pi*radius*radius; }
double Circle::perimeter() const { const double pi=3.141592653589793; return 2*pi*radius; }
void Circle::print() const { cout << "Circle: radius = " << radius; }
}}
