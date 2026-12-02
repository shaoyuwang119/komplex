#pragma once

#include <iostream>
#include <cmath>

class complex {
    friend std::ostream& operator<<(std::ostream& lhs, const complex& rhs);

    private:
        static constexpr double EPS = 1e-12;
        double re, im;

        static bool isZero(double x);
    public:
        complex();
        complex(double r, double i = 0.0);
        complex(const complex& other);
        complex& operator=(const complex& other);
        
        bool operator==(const complex& rhs) const;
        bool operator!=(const complex& rhs) const;
        complex operator+(const complex& rhs) const;
        complex& operator+=(const complex& rhs);
        complex operator-(const complex& rhs) const;
        complex& operator-=(const complex& rhs);
        complex operator*(const complex& rhs) const;
        complex& operator*=(const complex& rhs);
        complex operator/(const complex& rhs) const;
        complex& operator/=(const complex& rhs);
};

std::ostream& operator<<(std::ostream& lhs, const complex& rhs);