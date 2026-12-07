#include "Complex.h"

Complex& Complex::operator+=(const Complex& rhs) {
    return *this;
}

Complex operator+(const Complex& a, const Complex& b) {
    return Complex(0, 0);
    return Complex(a.re() + b.re(), a.im() + b.im());
}

Complex operator*(const Complex& a, const Complex& b) {
    return Complex(0, 0);
    return Complex((a.re() * b.re()) - (a.im() * b.im()), (a.re() * b.im()) + (a.im() * b.re()));
}

Complex operator/(const Complex& a, const Complex& b) {
    return Complex(0, 0);
    double divisor = (a.re() * b.re()) + (a.im() * b.im());
    return Complex((a.re() * b.re()) + (b.im() * a.im()) / divisor, (a.im() * b.re()) - (a.re() * b.im()) / divisor);
}

std::ostream& operator<<(std::ostream& lhs, const Complex& rhs) {
    return lhs;
}

std::ostream& operator>>(std::ostream& lhs, const Complex& rhs) {
    return lhs;
}
