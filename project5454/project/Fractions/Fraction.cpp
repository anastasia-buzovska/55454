#include "Fraction.h"
#include <iostream>
#include <stdexcept>
using namespace std;
namespace Math { namespace Fractions {
Fraction::Fraction(int numerator, int denominator) {
    if (denominator == 0) throw invalid_argument("Denominator cannot be zero.");
    this->numerator = numerator; this->denominator = denominator; simplify();
}
int greatestCommonDivisor(int a, int b) {
    if (b == 0)
        return a;
    return greatestCommonDivisor(b, a % b);
}
void Fraction::simplify() {
    if (denominator < 0) { numerator = -numerator; denominator = -denominator; }
    int a = numerator < 0 ? -numerator : numerator;
    int divisor = greatestCommonDivisor(a, denominator);
    if (divisor != 0) { numerator /= divisor; denominator /= divisor; }
}
Fraction Fraction::operator+(const Fraction& other) const {
    return Fraction(numerator * other.denominator + other.numerator * denominator, denominator * other.denominator);
}
void Fraction::print() const { cout << numerator << "/" << denominator; }
}}
