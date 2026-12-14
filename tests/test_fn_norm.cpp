#include "test_helpers.h"

TEST_CASE("function norm calculates magnitude of complex number", "[norm]") { 

    SECTION("5 + 6i") {
        Complex a(5.0, 6.0);      // Arrange
        double result = norm(a);                // Act
        CHECK_REAL(result, 61.0);      // Assert
    }
    SECTION("3 + 5i") { 
        Complex a(3.0, 5.0);      // Arrange
        double result = norm(a);                // Act
        CHECK_REAL(result, 34.0); 
    }
    SECTION("3 - 4i") { 
        Complex a(3.0, -4.0);      // Arrange
        double result = norm(a);                // Act
        CHECK_REAL(result, 25.0); 
    }
}