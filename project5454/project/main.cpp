#include <iostream>
#include <iomanip>
#include "Fractions/Fraction.h"
#include "Points/Point2D.h"
#include "Points/Point3D.h"
#include "Shapes/Shape.h"
#include "Shapes/Triangle.h"
#include "Shapes/Rectangle.h"
#include "Shapes/Circle.h"
using namespace std;
using namespace Math::Fractions;
using namespace Geometry::Points;
using namespace Geometry::Shapes;

void testShape(Shape& shape) {
    shape.print(); cout << endl;
    cout << "Area: " << shape.area() << endl;
    cout << "Perimeter: " << shape.perimeter() << endl << endl;
}

int main() {
    cout << "FRACTION TEST" << endl;
    Fraction f1(1,2), f2(1,3), sum=f1+f2;
    cout << "First fraction: "; f1.print(); cout << endl;
    cout << "Second fraction: "; f2.print(); cout << endl;
    cout << "Sum: "; sum.print(); cout << endl;

    cout << "\n2D POINT TEST" << endl;
    Point2D p1(2,3), p2(5,7);
    cout << "Point A: "; p1.print(); cout << endl;
    cout << "Point B: "; p2.print(); cout << endl;
    cout << "Distance: " << p1.distanceTo(p2) << endl;

    cout << "\n3D POINT TEST" << endl;
    Point3D p3(1,2,3), p4(4,6,3);
    cout << "Point C: "; p3.print(); cout << endl;
    cout << "Point D: "; p4.print(); cout << endl;
    cout << "Distance: " << p3.distanceTo(p4) << endl;

    cout << "\nSHAPE TEST" << endl;
    cout << fixed << setprecision(2);
    Triangle triangle(3,4,5);
    Rectangle rectangle(4,6);
    Circle circle(3);
    testShape(triangle);
    testShape(rectangle);
    testShape(circle);
    return 0;
}
