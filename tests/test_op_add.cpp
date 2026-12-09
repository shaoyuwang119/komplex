#include "test_helpers.h"

TEST_CASE("operator+ adds real and imaginary parts", "[add]") {
    SECTION("two complex numbers") {
        Complex a(5.0, 6.0), b(3.0, -4.0);      // Arrange
        Complex sum = a + b;                    // Act
        CHECK_COMPLEX(sum, 8.0, 2.0);           // Assert
    }
    SECTION("opposites cancel to zero") {
        CHECK_COMPLEX(Complex(-1.0, 2.0) + Complex(1.0, -2.0), 0.0, 0.0);
    }
    SECTION("a plain number on the left, as in 1 + z") {
        CHECK_COMPLEX(1 + Complex(0.0, 2.0), 1.0, 2.0);
    }
}
