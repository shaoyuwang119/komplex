#include "test_helpers.h"
#include <numbers>

TEST_CASE("function arg returns angle of a complex number", "[arg]") { 

    SECTION("3+5i") {
        Complex a(5.0, 6.0);      // Arrange
        Complex result = arg(a);                // Act
        CHECK_REAL(result, 1.0303768, 0);      // Assert
    }
    SECTION("real axis") { 
        CHECK_REAL(arg(Complex(1.0,0.0)),0.0);
    }
    SECTION("imaginary axis") { 
        CHECK_REAL(arg(Complex(0.0,1.0)),std::numbers::pi/2);
    }
    SECTION("negative real axis"){
        CHECK_REAL(arg(Complex(-1.0,0.0)),std::numbers::pi)
    }
}