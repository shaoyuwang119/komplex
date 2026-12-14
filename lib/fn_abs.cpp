#include "Complex.h"

#include <cmath>

double abs(const Complex& z) {
    return std::hypot(z.re(), z.im());
}