#include "Complex.h"
#include <complex>

// shaoyu 
Complex sin(const Complex& rhs) {
    std::complex<double> z(rhs.re(), rhs.im());
    std::complex<double> res = std::sin(z);
    return Complex(res.real(), res.imag());
}