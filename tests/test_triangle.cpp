#include <catch2/catch_test_macros.hpp>
#include <cmath>

#include "triangle.h"

#define EPSILON 1e-9

TEST_CASE("Triangle is valid and can be constructed", "[triangle]") {
    double sideA = 3;
    double sideB = 2.8;
    double sideC = 4.76;
    triangle t(sideA, sideB, sideC);

    SECTION("Tests for perimeter") {
        REQUIRE(std::fabs(t.perimeter() - (sideA + sideB + sideC)) <= EPSILON);
        REQUIRE_FALSE(std::fabs(t.perimeter() - 10) <= EPSILON);
        REQUIRE_THROWS_AS(triangle(1e308, 1e308, 1e308), std::overflow_error);
    }
    
    SECTION("Tests for converting figure to string") {
        REQUIRE(t.to_string() == "triangle 3.00 2.80 4.76");
        REQUIRE_FALSE(t.to_string() == "triangle 3.0 2 4.76");
    }
}

TEST_CASE("Triangle is not valid", "[triangle]") {

    REQUIRE_THROWS_AS(triangle(0, 8, 9), std::invalid_argument);
    REQUIRE_THROWS_AS(triangle(5, 8, -1), std::invalid_argument);
    REQUIRE_THROWS_AS(triangle(1, 8, 9), std::invalid_argument);
}
