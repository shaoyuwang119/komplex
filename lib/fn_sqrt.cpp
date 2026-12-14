#include "Complex.h"
// Vaughn & Shaoyu
#include <complex>

Complex sqrt(const Complex& z) {
    std::complex<double> result = std::sqrt(
        std::complex<double>(z.re(), z.im()));
    return Complex(result.real(), result.imag());
}
