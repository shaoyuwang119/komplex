#include "Complex.h"

// (a + bi) / (c + di) = (a + bi)(c - di) / (c^2 + d^2)
Complex operator/(const Complex& a, const Complex& b) {
    Complex c = a * conj(b);
    double d = b.re() * b.re() + b.im() * b.im();
    return Complex(c.re() / d, c.im() / d);
}
