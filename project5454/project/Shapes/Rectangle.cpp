#include "Rectangle.h"
#include <iostream>
#include <stdexcept>
using namespace std;
namespace Geometry { namespace Shapes {
Rectangle::Rectangle(double width, double height) {
    if (width<=0 || height<=0) throw invalid_argument("Rectangle dimensions must be positive.");
    this->width=width; this->height=height;
}
double Rectangle::area() const { return width*height; }
double Rectangle::perimeter() const { return 2*(width+height); }
void Rectangle::print() const { cout << "Rectangle: width = " << width << ", height = " << height; }
}}
