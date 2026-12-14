#include "Complex.h"

Complex& Complex::operator+=(const Complex& rhs) {
    re_ = kNaN;
    im_ = kNaN;
    return *this;
}