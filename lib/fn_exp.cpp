#include "Complex.h"
#include <cmath>

// exp(a + bi) = e^a * (cos b + i sin b)
Complex exp(const Complex& z) {
    const double r = std::exp(z.re());
    return Complex(r * std::cos(z.im()), r * std::sin(z.im()));
}
