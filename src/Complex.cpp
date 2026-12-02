#include "Complex.h"

Complex::Complex() {
    re, im = 0.0;
}

Complex::Complex(double r, double i) {
    re = r;
    im = i;
}

Complex::Complex(const Complex& other) {
    re = other.re;
    im = other.im;
}

Complex& Complex::operator=(const Complex& other) {
    if (this != &other) {
        re = other.re;
        im = other.im;
    }

    return *this;
}

bool Complex::isZero(double x) {
    return std::abs(x) <= EPS;
}

bool Complex::operator==(const Complex& rhs) const {
    return isZero(std::abs(re - rhs.re)) && isZero(std::abs(im - rhs.im));
}

bool Complex::operator!=(const Complex& rhs) const {
    return !isZero(std::abs(re - rhs.re)) || !isZero(std::abs(im - rhs.im));
}

Complex Complex::operator+(const Complex& rhs) const {
    return Complex(re + rhs.re, im + rhs.im);
}

Complex& Complex::operator+=(const Complex& rhs) {
    re += rhs.re;
    im += rhs.im;
    return *this;
}

Complex Complex::operator-(const Complex& rhs) const {
    return Complex(re - rhs.re, im - rhs.im);
}

Complex& Complex::operator-=(const Complex& rhs) {
    re -= rhs.re;
    im -= rhs.im;
    return *this;
}

Complex Complex::operator*(const Complex& rhs) const {
    return Complex((re * rhs.re) - (im * rhs.im), (re * rhs.im) + (im * rhs.re));
}

Complex& Complex::operator*=(const Complex& rhs) {
    double temp = (re * rhs.re) - (im * rhs.im);
    im = (re * rhs.im) + (im * rhs.re);
    re = temp;
    return *this;
}

Complex Complex::operator/(const Complex& rhs) const {
    double divisor = (rhs.re * rhs.re) + (rhs.im * rhs.im);
    Complex numerator = Complex((re * rhs.re) + (im * rhs.im), (im * rhs.re) - (re * rhs.im));
    numerator.re /= divisor;
    numerator.im /= divisor;
    return numerator;
}

Complex& Complex::operator/=(const Complex& rhs) {
    double divisor = (rhs.re * rhs.re) + (rhs.im * rhs.im);
    re = (re * rhs.re) + (im * rhs.im);
    im = (im * rhs.re) - (re * rhs.im);
    re /= divisor;
    im /= divisor;
    return *this;
}

std::ostream& operator<<(std::ostream& lhs, const Complex& rhs) {
    if (!rhs.isZero(rhs.re)) {
        lhs << rhs.re << " ";
        if (!rhs.isZero(rhs.im)) {
            if (rhs.im > 0.0) {
                lhs << "+ " << rhs.im;
            }
            else if (rhs.im < 0.0) {
                lhs << "- " << std::abs(rhs.im);
            }
            lhs << "i";
        }
    }
    else if (!rhs.isZero(rhs.im)) {
        lhs << rhs.im << "i";
    }
    return lhs;
}

std::ostream& operator>>(std::ostream& lhs, const Complex& rhs) {
    return lhs;
}
