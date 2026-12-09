#include <cmath>

#include "test_helpers.h"

TEST_CASE("sqrt computes the principal complex square root", "[sqrt]") {
    SECTION("positive real number") {
        CHECK_COMPLEX(sqrt(Complex(4.0, 0.0)), 2.0, 0.0);
    }

    SECTION("negative real number") {
        CHECK_COMPLEX(sqrt(Complex(-1.0, 0.0)), 0.0, 1.0);
    }

    SECTION("positive imaginary part") {
        CHECK_COMPLEX(sqrt(Complex(3.0, 4.0)), 2.0, 1.0);
    }

    SECTION("negative imaginary part") {
        CHECK_COMPLEX(sqrt(Complex(3.0, -4.0)), 2.0, -1.0);
    }

    SECTION("zero") {
        CHECK_COMPLEX(sqrt(Complex(0.0, 0.0)), 0.0, 0.0);
    }
}
