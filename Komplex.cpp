#include "Komplex.h"

Complex::Complex(double r, double f) {
    real = r;
    fake = f;
}

bool Complex::isReal()const {
    return (real != 0) && (fake == 0);
}


