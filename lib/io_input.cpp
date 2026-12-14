#include <istream>
#include "Complex.h"

std::istream& operator>>(std::istream& is, Complex& z) {
    double re, mag;
    char sign, letter;
    if (!(is >> re >> sign >> mag >> letter) || (sign != '+' || sign != '-')|| (letter != 'i')) {
        is.setstate(std::ios::failbit);
        return is;
    }

    if (sign == '-') {
        mag *= -1;
    }

    z = Complex(re, mag);
    return is;
}

// why do we have to do this
