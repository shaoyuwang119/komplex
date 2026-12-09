#include "test_helpers.h"

TEST_CASE("operator/ divides real and imaginary parts", "[division]") {
    SECTION("two complex numbers") {
        Complex a(5.0, 6.0), b(3.0, -4.0);      // Arrange
        Complex result = a/b;                    // Act
        CHECK_COMPLEX(result, -.36, 1.52);           // Assert
    }
    SECTION("divide by 1") {
        CHECK_COMPLEX(Complex(5.0, 6.0)/Complex(1.0,0.0), 5.0, 6.0);
    }
    SECTION("divide by itself") {
        CHECK_COMPLEX(Complex(5.0, 6.0)/Complex(5.0, 6.0), 1.0, 0.0);
    }
}
