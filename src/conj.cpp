#include "Complex.h"

Complex conj(const Complex z) {
    return Complex(z.re, -z.im);
}