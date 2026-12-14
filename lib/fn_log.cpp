#include "Complex.h"

#include <cmath>
#include <limits>
// this sucks: made by Vaughn
Complex log(const Complex& z) {
    const double magnitude = std::hypot(z.re(), z.im());
    if (magnitude == 0.0) {
        return Complex(-std::numeric_limits<double>::infinity(),
                       std::atan2(z.im(), z.re()));
    }

    return Complex(std::log(magnitude), std::atan2(z.im(), z.re()));
}
