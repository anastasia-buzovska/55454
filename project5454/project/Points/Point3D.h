#pragma once
namespace Geometry { namespace Points {
class Point3D {
private: double x, y, z;
public:
    Point3D(double x = 0, double y = 0, double z = 0);
    double distanceTo(const Point3D& other) const;
    void print() const;
};
}}
