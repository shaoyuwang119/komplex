#include "Complex.h"
#include <complex>

// shaoyu
Complex sqrt(const Complex& rhs) {
    std::complex<double> z(rhs.re(), rhs.im());
    std::complex<double> res = std::sqrt(z);
    return Complex(res.real(), res.imag());
}
