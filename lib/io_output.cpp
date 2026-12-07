#include "Complex.h"

std::ostream& operator<<(std::ostream& os, const Complex&) {
    os << "NaN";
    return os;
}

// this is miserable
