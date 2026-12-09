// Vaughn certificate of bs and whismy wtf is happening i think this works
#include "test_helpers.h"

TEST_CASE("abs computes the magnitude", "[abs]") {
    SECTION("3-4i") {
        CHECK_REAL(abs(Complex(3.0, -4.0)), 5.0);
    }

    SECTION("5+6i") {
        CHECK_REAL(abs(Complex(5.0, 6.0)), 7.810249675906654);
    }

    SECTION("zero") {
        CHECK_REAL(abs(Complex(0.0, 0.0)), 0.0);
    }
}
