#include "Complex.h"

// shaoyu
Complex& Complex::operator+=(const Complex& rhs) {
    re_ += rhs.re();
    im_ += rhs.im();
    return *this;
}