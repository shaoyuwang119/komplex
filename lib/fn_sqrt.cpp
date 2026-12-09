#include <complex>

#include "Complex.h"

Complex sqrt(const Complex& z) {
    const std::complex<double> value(z.re(), z.im());
    const std::complex<double> result = std::sqrt(value);
    return Complex(result.real(), result.imag());
}
