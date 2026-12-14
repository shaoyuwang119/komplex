#include "Complex.h"

// Complex conjugate: conj(a + bi) = a - bi
Complex conj(const Complex& z) {
    return Complex(z.re(), -z.im());
}
