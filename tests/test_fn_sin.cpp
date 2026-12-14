#include "test_helpers.h"

TEST_CASE("function sin calculates sin of complex number", "[sin]") { 

    SECTION("3 + 5i") {
        Complex a(5.0, 6.0);      // Arrange
        Complex result = sin(a);                // Act
        CHECK_COMPLEX(result, 10.4725085, -73.4606217);      // Assert
    }
    SECTION("zero") { 
        Complex a(0.0, 0.0);      // Arrange
        Complex result = sin(a);                // Act
        CHECK_COMPLEX(result, 0.0, 0.0); 
    }
    SECTION("imaginary input") { 
        Complex a(0.0, 1.0);      // Arrange
        Complex result = sin(a);                // Act
        CHECK_COMPLEX(result, 0.0, 1.1752012); 
    }
}