#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/point.hpp"

#define CATCH_CONFIG_MAIN

TEST_CASE("Z - Zero distance")
{
    Point a(0,0);
    Point b(0,0);

    REQUIRE((a - b) == 0.0);
}

TEST_CASE("O - Distance")
{
    Point a(0,0);
    Point b(3,4);

    REQUIRE((a - b) == 5.0);
}

TEST_CASE("E - Equality")
{
    Point a(2,3);
    Point b(2,3);

    REQUIRE(a == b);
}

TEST_CASE("N - Inequality")
{
    Point a(1,1);
    Point b(2,2);

    REQUIRE(a != b);
}

TEST_CASE("M - Midpoint")
{
    Point a(0,0);
    Point b(2,2);

    Point m = a / b;

    REQUIRE(m.getX() == 1.0);
    REQUIRE(m.getY() == 1.0);
}

TEST_CASE("S - Scalar Multiply")
{
    Point p(2,3);

    Point r = p * 2;

    REQUIRE(r.getX() == 4.0);
    REQUIRE(r.getY() == 6.0);
}

TEST_CASE("I - Indexing")
{
    Point p(5,7);

    REQUIRE(p['x'] == 5.0);
    REQUIRE(p['y'] == 7.0);
}
