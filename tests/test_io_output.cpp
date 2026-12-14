#include "test_helpers.h"
#include <sstream>
#include <string>

TEST_CASE("operator>> gets complex number from stream", "[io_output]") {
    SECTION("positive imaginary number") {
        Complex z1 = Complex(5.0, 6.0);
        std::ostringstream stream;
        stream << z1;
        CHECK(stream.str() == "5+6i");
    }

    SECTION("negative imaginary number") {
        Complex z1 = Complex(-3.0, 4.0);
        std::ostringstream stream;
        stream << z1;
        CHECK(stream.str() == "-3+4i");
    }

    SECTION("negative real number, decimals") {
        Complex z1 = Complex(-1.5, 2.5);
        std::ostringstream stream;
        stream << z1;
        CHECK(stream.str() == "-1.5+2.5i");
    }
}
