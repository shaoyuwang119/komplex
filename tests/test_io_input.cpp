#include "test_helpers.h"
#include <sstream>
#include <string>

TEST_CASE("operator>> gets complex number from stream", "[io_input]") {
    SECTION("positive imaginary number") {
        std::istringstream stream("2+3i");
        Complex z1;
        stream >> z1;
        CHECK_COMPLEX(z1, 2.0, 3.0);
    }

    SECTION("negative imaginary number") {
        std::istringstream stream("3-4i");
        Complex z1;
        stream >> z1;
        CHECK_COMPLEX(z1, 3.0, -4.0);
    }

    SECTION("negative real number, decimals") {
        std::istringstream stream("-1.5+2.5i");
        Complex z1;
        stream >> z1;
        CHECK_COMPLEX(z1, -1.5, 2.5);
    }
}
