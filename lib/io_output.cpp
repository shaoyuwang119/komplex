#include <ostream>
#include <cmath>
#include "Complex.h"

std::ostream& operator<<(std::ostream& os, const Complex& z) {
    if (std::isnan(z.re()) || std::isnan(z.im())) {
        os << "NaN";
        return os;
    }

    os << z.re();

    if (z.im() >= 0) {
        os << "+";
    }

    os << z.im() << "i";
    return os;
}

// this is miserable
// this is dumb
