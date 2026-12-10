#include "Point3D.h"
#include <iostream>
#include <cmath>
using namespace std;
namespace Geometry { namespace Points {
Point3D::Point3D(double x, double y, double z) { this->x=x; this->y=y; this->z=z; }
double Point3D::distanceTo(const Point3D& other) const { double dx=x-other.x, dy=y-other.y, dz=z-other.z; return sqrt(dx*dx+dy*dy+dz*dz); }
void Point3D::print() const { cout << "(" << x << ", " << y << ", " << z << ")"; }
}}
