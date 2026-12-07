#pragma once
#include <iosfwd>
#include <limits>

// Value returned by every stub. "Not implemented yet" shows up as NaN.
inline constexpr double kNaN = std::numeric_limits<double>::quiet_NaN();

class Complex {
public:
    Complex(double re = 0.0, double im = 0.0) : re_(re), im_(im) {}

    double re() const { return re_; }
    double im() const { return im_; }

    Complex& operator+=(const Complex& rhs);

private:
    double re_;
    double im_;
};

// Arithmetic
Complex operator+(const Complex& a, const Complex& b);
Complex operator*(const Complex& a, const Complex& b);
Complex operator/(const Complex& a, const Complex& b);

// Functions that return a real number
double abs(const Complex& z);
double norm(const Complex& z);
double arg(const Complex& z);

// Functions that return a Complex
Complex conj(const Complex& z);
Complex exp(const Complex& z);
Complex sqrt(const Complex& z);
Complex log(const Complex& z);
Complex sin(const Complex& z);

// Input and output
std::ostream& operator<<(std::ostream& os, const Complex& z);
std::istream& operator>>(std::istream& is, Complex& z);
