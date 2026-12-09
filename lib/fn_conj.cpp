// Pattern A: returns a Complex  (conj, exp, sqrt, log, sin; operator* and operator/ take two parameters)
#include "Complex.h"

// Complex conjugate: conj(a + bi) = a - bi
Complex conj(const Complex&, const Complex&) {
    return Complex(kNaN, kNaN);
}

/*
#include "Complex.h"

Complex conj(const Complex& z) {
    return Complex(z.re(), -z.im());
}
*/