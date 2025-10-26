#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/point.hpp"

TEST_CASE("Utilizing subtraction operator"){
    Point p1 = Point(3.2,9.8);
    Point p2 = Point(5.5,-1.2);
    REQUIRE((p1-p2) - 11.2379 > -0.001);
    REQUIRE((p1-p2)-11.2379 < 0.001);
}
TEST_CASE("Utilizing equality operator"){
    Point p1 = Point(3.2,9.8);
    Point p2 = Point(5.5,-1.2);
    REQUIRE((p1 == p2) == 0);
}
TEST_CASE("Utilizing not-equal-to operator"){
    Point p1 = Point(3.2,9.8);
    Point p2 = Point(5.5,-1.2);
    REQUIRE((p1 != p2) == 1);
}
TEST_CASE("Utilizing division operator"){
    Point p1 = Point(3.2,9.8);
    Point p2 = Point(5.5,-1.2);
    float x1 = (3.2+5.5)/2;
    float y1 = (9.8-1.2)/2;
    REQUIRE(((p1/p2) == Point(x1,y1)));
}
TEST_CASE("Utilizing multiplication operator"){
    Point p1 = Point(3.2,9.8);
    Point p2 = Point(5.5,-1.2);
    REQUIRE(((p1*2) == Point(6.4,19.6)));
    REQUIRE(((p1*2.0) == Point(6.4,19.6)));

    // Account for floating point errors
    REQUIRE((p1*-3)['x'] - -9.6 > -0.001);
    REQUIRE((p1*-3)['x'] - -9.6 < 0.001);
    REQUIRE((p1*-3)['y'] - -29.4 > -0.001);
    REQUIRE((p1*-3)['y'] - -29.4 < 0.001);
}

TEST_CASE("Utilizing square bracket operators"){
    Point p1 = Point(3.2,9.8);
    Point p2 = Point(5.5,-1.2);
    REQUIRE(p1['x'] - 3.2 > -0.001);
    REQUIRE(p1['x'] - 3.2 < 0.001);
    REQUIRE(p1['y'] - 9.8 > -0.001);
    REQUIRE(p1['y'] - 9.8 < 0.001);
}

