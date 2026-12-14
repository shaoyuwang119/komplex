#include "test_helpers.h"

TEST_CASE("sqrt computes the principal complex square root", "[sqrt]") {
    SECTION("3+5i") {
        CHECK_COMPLEX(sqrt(Complex(3.0, 5.0)), 2.101303392505813, 1.189737764140758);
    }

    SECTION("perfect square") {
        CHECK_COMPLEX(sqrt(Complex(3.0, -4.0)), 2.0, -1.0);
    }

    SECTION("imaginary input") {
        CHECK_COMPLEX(sqrt(Complex(0.0, 2.0)), 1.0, 1.0);
    }

    SECTION("negative real") {
        CHECK_COMPLEX(sqrt(Complex(-4.0, 0.0)), 0.0, 2.0);
    }
}
