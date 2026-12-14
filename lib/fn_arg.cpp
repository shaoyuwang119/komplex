#include "Complex.h"
#include <cmath>

// arg(a + bi) = atan2(b, a), the angle in radians in (-pi, pi]
double arg(const Complex& z) {
    return std::atan2(z.im(), z.re());
}
