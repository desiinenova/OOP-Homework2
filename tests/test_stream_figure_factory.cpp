#include <catch2/catch_test_macros.hpp>
#include <sstream>
#include <cmath>

#include "string_to_figure.h"
#include "triangle.h"
#include "circle.h"
#include "stream_figure_factory.h"

#define EPSILON 1e-9
#define M_PI 3.14159265358979323846

TEST_CASE("Creates valid figures from stream", "[stream_figure_factory]") {

    std::istringstream input("triangle 3.5 4 5.21\ncircle 6.7\n");
    stream_figure_factory factory(input);

    SECTION("Creates triangle") {
        figure* fig = factory.create();

        REQUIRE(std::fabs(fig->perimeter() - 12.71) <= EPSILON);
        REQUIRE_FALSE(std::fabs(fig->perimeter() - 13) <= EPSILON);

        REQUIRE(fig->to_string().substr(0, 8) == "triangle");
        REQUIRE_FALSE(fig->to_string().substr(0, 8) == "tripplee");

        delete fig;
    }

    SECTION("Creates circle") {
        factory.create();
        figure* fig = factory.create();

        REQUIRE(std::fabs(fig->perimeter() - 6.7*2*M_PI) <= EPSILON);
        REQUIRE_FALSE(std::fabs(fig->perimeter() - 45) <= EPSILON);

        REQUIRE(fig->to_string().substr(0, 6) == "circle");
        REQUIRE_FALSE(fig->to_string().substr(0, 6) == "canana");

        delete fig;
    }
}

TEST_CASE("Does not create valid figures from stream and throws on invalid input", "[stream_figure_factory]") {
    std::istringstream input("triangle 3.5 4 5.21\ncircle -6.7\n");
    stream_figure_factory factory(input);

    figure* fig = factory.create();
    REQUIRE(fig != nullptr);
    delete fig;

    REQUIRE_THROWS_AS(factory.create(), std::invalid_argument);
}

