#ifndef KOMPLEX_H
#define KOMPLEX_H

#include <iostream>

class Complex {
    friend std::ostream& operator<<(std::ostream& lhs, const Complex& rhs);

    private:
        double real;
        double fake;
    public:
        Complex(double r, double f);

        double real() const;
        double fake() const;

        bool isreal() const;
        bool isfake() const;
        bool iscomplex() const;

        bool operator==(const Complex& rhs) const;
        Complex operator+(const Complex& rhs) const;
        Complex& operator+=(const Complex& rhs) const;
        Complex operator-(const Complex& rhs) const;
        Complex& operator-=(const Complex& rhs) const;
        Complex operator*(const Complex& rhs) const;
        Complex& operator*=(const Complex& rhs) const;
        Complex operator/(const Complex& rhs) const;
        Complex& operator/=(const Complex& rhs) const;
        Complex operator%(const Complex& rhs) const;
        Complex& operator%=(const Complex& rhs) const;
}

Complex ksqrt(double input);

std::ostream& operator<<(std::ostream& lhs, const NeuralVector& rhs) {
    lhs << "[" << rhs[0];
    for (int i = 1; i < rhs.getSize(); i++) {
        lhs << ", " << rhs[i];
    }
    lhs << "]";
    return lhs;
}