#include "test_helpers.h"

TEST_CASE("conj flips the sign of the imaginary part", "[conj]") {
    SECTION("5+6i") {
        Complex z(5.0, 6.0);                    // Arrange
        Complex c = conj(z);                    // Act
        CHECK_COMPLEX(c, 5.0, -6.0);            // Assert
    }
    SECTION("3+5i") {
        CHECK_COMPLEX(conj(Complex(3.0, 5.0)), 3.0, -5.0);
    }
    SECTION("a real number is its own conjugate") {
        CHECK_COMPLEX(conj(Complex(7.0, 0.0)), 7.0, 0.0);
    }
}
