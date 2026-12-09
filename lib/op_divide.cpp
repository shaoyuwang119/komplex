#include "Complex.h"

Complex operator/(const Complex&, const Complex&) {
    return Complex(kNaN, kNaN);
    //Complex c = a*conj(b);
    //double d = b.re*b.re-b.im*b.im;
    //return Complex(c.re/d,c.im/d);
}