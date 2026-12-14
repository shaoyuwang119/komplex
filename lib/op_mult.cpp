#include "Complex.h"

// (a + bi)(c + di) = (ac - bd) + (ad + bc)i
Complex operator*(const Complex& lhs, const Complex& rhs) {
    const double a = lhs.re(), b = lhs.im();
    const double c = rhs.re(), d = rhs.im();
    return Complex(a * c - b * d, a * d + b * c);
}
