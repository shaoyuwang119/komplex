#ifndef KOMPLEX_H
#define KOMPLEX_H

#include <iostream>
#include <cmath>

class Complex {
    friend std::ostream& operator<<(std::ostream& lhs, const Complex& rhs);

    private:
        static constexpr double EPSILON = 1e-12;
        double real;
        double fake;
        
        static bool isZero(double x);
    public:
        Complex(double r, double f = 0);

        Complex(const Complex& other);
    
        Complex& operator=(const Complex& other);

        double getReal() const;
        double getFake() const;

        bool isReal() const;
        bool isFake() const;
        bool isComplex() const;
        
        Complex getConj() const;
        Complex& conjugate();

        bool operator==(const Complex& rhs) const;
        Complex operator+(const Complex& rhs) const;
        Complex& operator+=(const Complex& rhs);
        Complex operator-(const Complex& rhs) const;
        Complex& operator-=(const Complex& rhs);
        Complex operator*(const Complex& rhs) const;
        Complex& operator*=(const Complex& rhs);
        Complex operator/(const Complex& rhs) const;
        Complex& operator/=(const Complex& rhs);
        Complex operator%(const Complex& rhs) const;
        Complex& operator%=(const Complex& rhs);
};

Complex ksqrt(double x);

Complex quadratic(double a, double b, double c);

std::ostream& operator<<(std::ostream& lhs, const Complex& rhs);

#endif