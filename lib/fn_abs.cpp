#include "Complex.h"

#include <cmath>
// Vaughn
double abs(const Complex& z) {
    return std::hypot(z.re(), z.im());
}