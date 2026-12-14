#include "Complex.h"

// norm(a + bi) = a^2 + b^2  (the squared magnitude, as in std::norm)
double norm(const Complex& z) {
    return z.re() * z.re() + z.im() * z.im();
}
