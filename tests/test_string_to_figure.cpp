#include <catch2/catch_test_macros.hpp>
#include <sstream>
#include <cmath>

#include "string_to_figure.h"
#include "triangle.h"
#include "circle.h"
#include "stream_figure_factory.h"

#define EPSILON 1e-9
#define M_PI 3.14159265358979323846

TEST_CASE("Valid converting from string to figure", "[string_to_figure]") {
    string_to_figure factory;

    SECTION("Creates triangle") {
        figure* fig = factory.create_from("triangle 3.52 4.2 5");

        REQUIRE(std::fabs(fig->perimeter() - 12.72) <= EPSILON);
        REQUIRE_FALSE(std::fabs(fig->perimeter() - 13) <= EPSILON);

        REQUIRE(fig->to_string().substr(0, 8) == "triangle");
        REQUIRE_FALSE(fig->to_string().substr(0, 8) == "tripplee");

        delete fig;
    }

    SECTION("Creates circle") {
        figure* fig = factory.create_from("circle 3.78");

        REQUIRE(std::fabs(fig->perimeter() - 3.78*2*M_PI) <= EPSILON);
        REQUIRE_FALSE(std::fabs(fig->perimeter() - 30) <= EPSILON);

        REQUIRE(fig->to_string().substr(0, 6) == "circle");
        REQUIRE_FALSE(fig->to_string().substr(0, 6) == "canana");

        delete fig;
    }
}

TEST_CASE("Invalid converting from string to figure", "[string_to_figure]") {
    string_to_figure factory;

    SECTION("Tests for triangle") {
        REQUIRE_THROWS_AS(factory.create_from("triangle 2 2 2 2"), std::invalid_argument);
        REQUIRE_THROWS_AS(factory.create_from("triangle 2.8 7.1 "), std::invalid_argument);
        REQUIRE_THROWS_AS(factory.create_from("triangle"), std::invalid_argument);
        REQUIRE_THROWS_AS(factory.create_from(""), std::invalid_argument);
        REQUIRE_THROWS_AS(factory.create_from("triangle 2.8 d 7.1"), std::invalid_argument);
        REQUIRE_THROWS_AS(factory.create_from("triangle 2.8 -5 7.1"), std::invalid_argument);
    }

    SECTION("Tests for circle") {
        REQUIRE_THROWS_AS(factory.create_from("circle 2 2 2 2"), std::invalid_argument);
        REQUIRE_THROWS_AS(factory.create_from("circle"), std::invalid_argument);
        REQUIRE_THROWS_AS(factory.create_from("circle a"), std::invalid_argument);
        REQUIRE_THROWS_AS(factory.create_from("circle -8"), std::invalid_argument);
    }
}


