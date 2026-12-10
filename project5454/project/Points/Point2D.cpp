#include "Point2D.h"
#include <iostream>
#include <cmath>
using namespace std;
namespace Geometry { namespace Points {
Point2D::Point2D(double x, double y) { this->x = x; this->y = y; }
double Point2D::distanceTo(const Point2D& other) const { double dx=x-other.x, dy=y-other.y; return sqrt(dx*dx+dy*dy); }
void Point2D::print() const { cout << "(" << x << ", " << y << ")"; }
}}
