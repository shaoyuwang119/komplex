#include "Komplex.h"

Complex::Complex(double r, double f) {
    real = r;
    fake = f;
}

Complex::Complex(const Complex& other) {
    real = other.real;
    fake = other.fake;
}

Complex& Complex::operator=(const Complex& other) {
    if (this != &other) {
        real = other.real;
        fake = other.fake;
    }

    return *this;
}

double Complex::getReal() const {
    return real;
}

double Complex::getFake() const {
    return fake;
}

bool Complex::isZero(double x) {
    return std::abs(x) <= EPSILON;
}

bool Complex::isReal() const {
    return isZero(fake);
}

bool Complex::isFake() const {
    return isZero(real) && !isZero(fake);
}

bool Complex::isComplex() const {
    return !isZero(real) && !isZero(fake);
}

Complex Complex::getConj() const {
    return Complex(real, (fake * -1));
}

Complex& Complex::conjugate(){
    fake *= -1;
    return *this;
}

bool Complex::operator==(const Complex& rhs) const {
    return isZero(std::abs(real - rhs.real)) && isZero(std::abs(fake - rhs.fake));
}

Complex Complex::operator+(const Complex& rhs) const {
    return Complex(real + rhs.real, fake + rhs.fake);
}

Complex& Complex::operator+=(const Complex& rhs) {
    real += rhs.real;
    fake += rhs.fake;
    return *this;
}

Complex Complex::operator-(const Complex& rhs) const {
    return Complex(real - rhs.real, fake - rhs.fake);
}

Complex& Complex::operator-=(const Complex& rhs) {
    real -= rhs.real;
    fake -= rhs.fake;
    return *this;
}

Complex Complex::operator*(const Complex& rhs) const {
    return Complex((real * rhs.real) - (fake * rhs.fake), (real * rhs.fake) + (fake * rhs.real));
}

Complex& Complex::operator*=(const Complex& rhs) {
    double temp = (real * rhs.real) - (fake * rhs.fake);
    fake = (real * rhs.fake) + (fake * rhs.real);
    real = temp;
    return *this;
}

Complex Complex::operator/(const Complex& rhs) const {
    return Complex(0, 0);
}

Complex& Complex::operator/=(const Complex& rhs) {
    return *this;
}

Complex Complex::operator%(const Complex& rhs) const {
    return Complex(0, 0);
}

Complex& Complex::operator%=(const Complex& rhs) {
    return *this;
}

std::ostream& operator<<(std::ostream& lhs, const Complex& rhs) {
    if (!rhs.isZero(rhs.real)) {
        lhs << rhs.real;
    }
    return lhs;
}

Complex quadratic(double a, double b, double c) {
    return Complex(0, 0);
}