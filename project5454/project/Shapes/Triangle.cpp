#include "Triangle.h"
#include <iostream>
#include <cmath>
#include <stdexcept>
using namespace std;
namespace Geometry { namespace Shapes {
Triangle::Triangle(double a, double b, double c) {
    if (a<=0 || b<=0 || c<=0 || a+b<=c || a+c<=b || b+c<=a) throw invalid_argument("Invalid triangle sides.");
    this->a=a; this->b=b; this->c=c;
}
double Triangle::area() const { double p=perimeter()/2; return sqrt(p*(p-a)*(p-b)*(p-c)); }
double Triangle::perimeter() const { return a+b+c; }
void Triangle::print() const { cout << "Triangle: sides = " << a << ", " << b << ", " << c; }
}}
