#include "Complex.h"

double abs(const Complex z) {
    return std::sqrt(z.re*z.re + z.im*z.im);
}