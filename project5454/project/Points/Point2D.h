#pragma once
namespace Geometry { namespace Points {
class Point2D {
private: double x, y;
public:
    Point2D(double x = 0, double y = 0);
    double distanceTo(const Point2D& other) const;
    void print() const;
};
}}
