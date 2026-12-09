#include "test_helpers.h"

TEST_CASE("operator* multiplies real and imaginary parts", "[multiply]") { //(5+6i) * (3-4i)

    SECTION("two complex numbers") {
        Complex a(5.0, 6.0), b(3.0, -4.0);      // Arrange
        Complex product = a * b;                // Act
        CHECK_COMPLEX(product, 39.0, -2.0);      // Assert
    }
    SECTION("j times j") { // j * j, where j = 0+1i
        CHECK_COMPLEX(Complex(0.0, 1.0) * Complex(0.0, 1.0), -1.0, 0.0);
    }
    SECTION("plain number on left") { //2 * j
        CHECK_COMPLEX(Complex(0.0, 2.0) * 1, 0.0, 2.0);
    }
}
