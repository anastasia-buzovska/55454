#pragma once
namespace Math { namespace Fractions {
class Fraction {
private:
    int numerator;
    int denominator;
    void simplify();
public:
    Fraction(int numerator = 0, int denominator = 1);
    Fraction operator+(const Fraction& other) const;
    void print() const;
};
}}
