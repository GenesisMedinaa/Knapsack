#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
//#include <catch2/benchmark/catch_constructor.hpp>
//#include <catch2/generators/catch_generators_range.hpp>


#include "../src/knapsack.hpp"

//10 to 10000 actions at weekdays, weekends, and full 1440 minutes
//235 weekdays, 735 weekends, 1440 entire day 
TEST_CASE("Knapsack testing") {
    int n = 10;
    Daily d;

    d.actions.clear();
    d.minutes.clear();
    d.value.clear();

    for (int i = 0; i < n; i++) {
        d.actions.push_back("action");
        d.minutes.push_back((rand() % 230) + 10);
        d.value.push_back((rand() % 5) + 1);
    }
    BENCHMARK("10 items 235")  { 
        return knapsackBottomUp(d, 235); };
    BENCHMARK("10 items 735")  { 
        return knapsackBottomUp(d, 735); };
    BENCHMARK("10 items 1440") { 
        return knapsackBottomUp(d, 1440); };
}

TEST_CASE("Knapsack testing 2") {
    int n = 100;
    Daily d;

    d.actions.clear();
    d.minutes.clear();
    d.value.clear();

    for (int i = 0; i < n; i++) {
        d.actions.push_back("action");
        d.minutes.push_back((rand() % 230) + 10);
        d.value.push_back((rand() % 5) + 1);
    }
    BENCHMARK("100 items 235")  { 
        return knapsackBottomUp(d, 235); };
    BENCHMARK("100 items 735")  {
        return knapsackBottomUp(d, 735); };
    BENCHMARK("100 items 1440") { 
        return knapsackBottomUp(d, 1440); };
}
TEST_CASE("Knapsack testing 3") {
    int n = 1000;
    Daily d;

    d.actions.clear();
    d.minutes.clear();
    d.value.clear();

    for (int i = 0; i < n; i++) {
        d.actions.push_back("action");
        d.minutes.push_back((rand() % 230) + 10);
        d.value.push_back((rand() % 5) + 1);
    }
    BENCHMARK("1000 items 235")  { 
        return knapsackBottomUp(d, 235); };
    BENCHMARK("1000 items 735")  { 
        return knapsackBottomUp(d, 735); };
    BENCHMARK("1000 items 1440") { 
        return knapsackBottomUp(d, 1440); };
}
TEST_CASE("Knapsack testing 4") {
    int n = 5000;
    Daily d;

    d.actions.clear();
    d.minutes.clear();
    d.value.clear();

    for (int i = 0; i < n; i++) {
        d.actions.push_back("action");
        d.minutes.push_back((rand() % 230) + 10);
        d.value.push_back((rand() % 5) + 1);
    }
    BENCHMARK("5000 items 235")  { 
        return knapsackBottomUp(d, 235); };
    BENCHMARK("5000 items 735")  { 
        return knapsackBottomUp(d, 735); };
    BENCHMARK("5000 items 1440") { 
        return knapsackBottomUp(d, 1440); };
}
TEST_CASE("Knapsack testing 5") {
    int n = 10000;
    Daily d;

    d.actions.clear();
    d.minutes.clear();
    d.value.clear();

    for (int i = 0; i < n; i++) {
        d.actions.push_back("action");
        d.minutes.push_back((rand() % 230) + 10);
        d.value.push_back((rand() % 5) + 1);
    }

    BENCHMARK("10000 items 235")  { 
        return knapsackBottomUp(d, 235); };
    BENCHMARK("10000 items 735")  { 
        return knapsackBottomUp(d, 735); };
    BENCHMARK("10000 items 1440") { 
        return knapsackBottomUp(d, 1440); };
}
