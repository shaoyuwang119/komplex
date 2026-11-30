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

        Complex(const Complex& other);
    
        Complex& operator=(const Complex& other);

        double getReal() const;
        double getFake() const;

        bool isReal() const;
        bool isFake() const;
        bool isComplex() const;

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
};

Complex ksqrt(double input);

std::ostream& operator<<(std::ostream& lhs, const Complex& rhs)

#endif