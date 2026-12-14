#include "Complex.h"
//Vaughn

// Implement complex addition by summing real and imaginary components.
Complex operator+(const Complex& a, const Complex& b) {
    return Complex(a.re() + b.re(), a.im() + b.im());
}
