#include <istream>
#include "Complex.h"

std::istream& operator>>(std::istream& is, Complex& z) {
    z = Complex(kNaN, kNaN);
    return is;
}


// why do we have to do this
