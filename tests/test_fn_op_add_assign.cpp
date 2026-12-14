#include "test_helpers.h"

TEST_CASE("operator+= adds and assigns complex numbers", "[add_assign]") { 

    SECTION("changes left side") {
        Complex z1(1.0, 2.0);  
        Complex z2(2.0, 3.0);     // Arrange
        z1 += z2;              // Act
        CHECK_COMPLEX(z1, 3.0, 5.0);      // Assert
    }
    SECTION("right side unchanged") { 
        Complex z1(1.0, 2.0);  
        Complex z2(2.0, 3.0);     // Arrange
        z1 += z2;   
        CHECK_COMPLEX(z2, 2.0, 3.0);
    }
}