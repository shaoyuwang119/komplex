#include "Complex.h"

#include <cmath>

Complex sqrt(const Complex& z) {
    const double re = z.re();
    const double im = z.im();
    const double magnitude = std::hypot(re, im);

    if (re == 0.0 && im == 0.0) {
        return Complex(0.0, 0.0);
    }

    const double real_part = std::sqrt((magnitude + re) / 2.0);
    const double imaginary_sign = im < 0.0 ? -1.0 : 1.0;
    const double imaginary_part = imaginary_sign * std::sqrt((magnitude - re) / 2.0);

    return Complex(real_part, imaginary_part);
}
