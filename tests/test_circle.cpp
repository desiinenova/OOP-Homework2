#include <catch2/catch_test_macros.hpp>
#include <cmath>

#include "circle.h"

#define M_PI 3.14159265358979323846
#define EPSILON 1e-9

TEST_CASE("Circle is valid and can be constructed", "[circle]") {
    double radius = 3.5;
    circle circle1(radius);

    SECTION("Tests for perimeter"){
        REQUIRE(std::fabs(circle1.perimeter() - (2 * M_PI * radius)) <= EPSILON);
        REQUIRE_FALSE(std::fabs(circle1.perimeter() - 21.9) <= EPSILON);
        REQUIRE_THROWS_AS(circle(1e308), std::overflow_error);

    }
    
    SECTION("Tests for converting figure to string") {
        REQUIRE(circle1.to_string() == "circle 3.50");
        REQUIRE_FALSE(circle1.to_string() == "circle 3.5");
    }

}

TEST_CASE("Circle is not valid", "[circle]") {

    REQUIRE_THROWS_AS(circle(0), std::invalid_argument);
    REQUIRE_THROWS_AS(circle(-1), std::invalid_argument);
}