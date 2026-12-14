#include "test_helpers.h"
#include <numbers>

TEST_CASE("function arg returns angle of a complex number", "[arg]") { 

    SECTION("3+5i") {
        Complex a(3.0, 5.0);      // Arrange
        double result = arg(a);                // Act
        CHECK_REAL(result, 1.0303768);      // Assert
    }
    SECTION("real axis") { 
        CHECK_REAL(arg(Complex(1.0,0.0)),0.0);
    }
    SECTION("imaginary axis") { 
        constexpr double PI = 3.14159265358979323846;
        CHECK_REAL(arg(Complex(0.0,1.0)), PI / 2.0);
    }
    
    SECTION("negative real axis"){
        constexpr double PI = 3.14159265358979323846;
        CHECK_REAL(arg(Complex(-1.0,0.0)), PI);
    }
}