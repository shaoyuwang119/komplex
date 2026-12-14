#include <ostream>
#include "Complex.h"

std::ostream& operator<<(std::ostream& os, const Complex& z) {
    if (z.re() == NaN || ze.im() == NaN) {
        os << "NaN";
        return os;
    }
    
    os << z.re();
    
    if (z.im() >= 0) {
        os << "+";
    }
    
    os << ze.im() << "i";
    return os;
}

// this is miserable
// this is dumb
