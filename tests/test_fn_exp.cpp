#include "test_helpers.h"
#include <numbers>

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
        CHECK_COMPLEX(exp(Complex(0.0, std::numbers::pi)), -1.0, 0.0);
    }
}