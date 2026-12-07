#pragma once
#include "catch_amalgamated.hpp"
#include "Complex.h"

// Compare a real number with an expected value (tolerance for rounding).
#define CHECK_REAL(actual, expected) \
    CHECK((actual) == Catch::Approx(expected).margin(1e-9))

// Compare both parts of a Complex with expected values.
#define CHECK_COMPLEX(actual, expRe, expIm)                          \
    do {                                                             \
        const Complex z_ = (actual);                                 \
        CHECK(z_.re() == Catch::Approx(expRe).margin(1e-9));         \
        CHECK(z_.im() == Catch::Approx(expIm).margin(1e-9));         \
    } while (0)
