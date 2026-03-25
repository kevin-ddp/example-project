#include <iostream>
#include <cassert>
#include <cmath>
#include <stdexcept>
#include "../src/calculator.h"

#define TEST(name) void name()
#define RUN_TEST(name) do { \
    std::cout << "Running " #name "... "; \
    name(); \
    std::cout << "PASSED" << std::endl; \
} while(0)

#define ASSERT_EQ(expected, actual) \
    assert((expected) == (actual))

#define ASSERT_NEAR(expected, actual, epsilon) \
    assert(std::abs((expected) - (actual)) < (epsilon))

#define ASSERT_THROWS(expr, exception_type) \
    do { \
        bool caught = false; \
        try { expr; } \
        catch (const exception_type&) { caught = true; } \
        assert(caught); \
    } while(0)

TEST(test_add) {
    ASSERT_EQ(5, Calculator::add(2, 3));
    ASSERT_EQ(0, Calculator::add(-1, 1));
    ASSERT_EQ(-5, Calculator::add(-2, -3));
}

TEST(test_subtract) {
    ASSERT_EQ(1, Calculator::subtract(3, 2));
    ASSERT_EQ(-2, Calculator::subtract(-1, 1));
    ASSERT_EQ(0, Calculator::subtract(5, 5));
}

TEST(test_multiply) {
    ASSERT_EQ(6, Calculator::multiply(2, 3));
    ASSERT_EQ(-6, Calculator::multiply(-2, 3));
    ASSERT_EQ(0, Calculator::multiply(0, 100));
}

TEST(test_divide) {
    ASSERT_NEAR(2.5, Calculator::divide(5, 2), 0.001);
    ASSERT_NEAR(-2.0, Calculator::divide(-4, 2), 0.001);
}

TEST(test_divide_by_zero) {
    ASSERT_THROWS(Calculator::divide(1, 0), std::invalid_argument);
}

int main() {
    std::cout << "=== Calculator Tests ===" << std::endl;
    
    RUN_TEST(test_add);
    RUN_TEST(test_subtract);
    RUN_TEST(test_multiply);
    RUN_TEST(test_divide);
    RUN_TEST(test_divide_by_zero);
    
    std::cout << "\nAll tests passed!" << std::endl;
    return 0;
}
