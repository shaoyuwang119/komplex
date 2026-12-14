#include "test_helpers.h"

TEST_CASE("function exp raises e to a complex power", "[exponent]") { 

    SECTION("one complex number") {
        Complex a(5.0, 6.0);      // Arrange
        Complex result = exp(a);                // Act
        CHECK_COMPLEX(result, 142.5019055, -41.4689368);      // Assert
    }
    SECTION("zero") { 
        CHECK_COMPLEX(exp(Complex(0.0,0.0)), 1.0, 0.0);
    }
    SECTION("euler") { 
        constexpr double PI = 3.14159265358979323846;
        CHECK_COMPLEX(exp(Complex(0.0, PI)), -1.0, 0.0);
    }
}