#include <cmath>
#include "test_helpers.h"

TEST_CASE("log computes the complex natural logarithm", "[log]") {
    SECTION("3+5i") {
        CHECK_COMPLEX(log(Complex(3.0, 5.0)), 1.7631802623080206, 1.0303768265243125);
    }

    SECTION("one") {
        CHECK_COMPLEX(log(Complex(1.0, 0.0)), 0.0, 0.0);
    }

    SECTION("minus one") {
        const double pi = std::acos(-1.0);
        CHECK_COMPLEX(log(Complex(-1.0, 0.0)), 0.0, pi);
    }
}
