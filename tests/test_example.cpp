#include <gtest/gtest.h>
#include <limits.h>

#include "example/examplelib.h"

// Test fixture for common setup
class ExampleTest : public ::testing::Test
{
protected:
    void SetUp() override
    {
        // Any common setup can go here
    }

    void TearDown() override
    {
        // Any common cleanup can go here
    }
};

// Test say_hello function
TEST_F(ExampleTest, SayHello)
{
    // This test mainly verifies the function doesn't crash
    // In a real scenario, you might capture stdout to verify output
    EXPECT_NO_THROW(say_hello());
}

// Test add function
TEST_F(ExampleTest, AddBasic)
{
    EXPECT_EQ(add(2, 3), 5);
    EXPECT_EQ(add(-2, 3), 1);
    EXPECT_EQ(add(2, -3), -1);
    EXPECT_EQ(add(-2, -3), -5);
    EXPECT_EQ(add(0, 0), 0);
}

TEST_F(ExampleTest, AddOverflow)
{
    // Test positive overflow
    EXPECT_EQ(add(INT_MAX, 1), INT_MAX);
    EXPECT_EQ(add(1, INT_MAX), INT_MAX);

    // Test negative overflow
    EXPECT_EQ(add(INT_MIN, -1), INT_MAX);
    EXPECT_EQ(add(-1, INT_MIN), INT_MAX);
}

TEST_F(ExampleTest, AddEdgeCases)
{
    EXPECT_EQ(add(INT_MAX, 0), INT_MAX);
    EXPECT_EQ(add(0, INT_MAX), INT_MAX);
    EXPECT_EQ(add(INT_MIN, 0), INT_MIN);
    EXPECT_EQ(add(0, INT_MIN), INT_MIN);
}

// Test multiply function
TEST_F(ExampleTest, MultiplyBasic)
{
    EXPECT_EQ(multiply(2, 3), 6);
    EXPECT_EQ(multiply(-2, 3), -6);
    EXPECT_EQ(multiply(2, -3), -6);
    EXPECT_EQ(multiply(-2, -3), 6);
    EXPECT_EQ(multiply(0, 5), 0);
    EXPECT_EQ(multiply(5, 0), 0);
    EXPECT_EQ(multiply(1, 1), 1);
}

TEST_F(ExampleTest, MultiplyOverflow)
{
    // Test positive overflow
    EXPECT_EQ(multiply(INT_MAX / 2 + 1, 2), INT_MAX);
    EXPECT_EQ(multiply(2, INT_MAX / 2 + 1), INT_MAX);

    // Test negative overflow
    EXPECT_EQ(multiply(INT_MIN / 2 - 1, 2), INT_MIN);
    EXPECT_EQ(multiply(2, INT_MIN / 2 - 1), INT_MIN);

    // Test mixed sign overflow
    EXPECT_EQ(multiply(INT_MAX, -1), INT_MIN);
    EXPECT_EQ(multiply(-1, INT_MAX), INT_MIN);
}

TEST_F(ExampleTest, MultiplyEdgeCases)
{
    EXPECT_EQ(multiply(INT_MAX, 0), 0);
    EXPECT_EQ(multiply(0, INT_MAX), 0);
    EXPECT_EQ(multiply(INT_MIN, 0), 0);
    EXPECT_EQ(multiply(0, INT_MIN), 0);
    EXPECT_EQ(multiply(INT_MAX, 1), INT_MAX);
    EXPECT_EQ(multiply(1, INT_MAX), INT_MAX);
    EXPECT_EQ(multiply(INT_MIN, 1), INT_MIN);
    EXPECT_EQ(multiply(1, INT_MIN), INT_MIN);
}

// Test factorial function
TEST_F(ExampleTest, FactorialBasic)
{
    EXPECT_EQ(factorial(0), 1);
    EXPECT_EQ(factorial(1), 1);
    EXPECT_EQ(factorial(2), 2);
    EXPECT_EQ(factorial(3), 6);
    EXPECT_EQ(factorial(4), 24);
    EXPECT_EQ(factorial(5), 120);
    EXPECT_EQ(factorial(6), 720);
}

TEST_F(ExampleTest, FactorialKnownValues)
{
    EXPECT_EQ(factorial(7), 5040);
    EXPECT_EQ(factorial(8), 40320);
    EXPECT_EQ(factorial(9), 362880);
    EXPECT_EQ(factorial(10), 3628800);
    EXPECT_EQ(factorial(11), 39916800);
    EXPECT_EQ(factorial(12), 479001600);
}

TEST_F(ExampleTest, FactorialOverflow)
{
    // 13! overflows int
    EXPECT_EQ(factorial(13), INT_MAX);
    EXPECT_EQ(factorial(14), INT_MAX);
    EXPECT_EQ(factorial(100), INT_MAX);
}

TEST_F(ExampleTest, FactorialNegative)
{
    EXPECT_EQ(factorial(-1), -1);
    EXPECT_EQ(factorial(-5), -1);
    EXPECT_EQ(factorial(INT_MIN), -1);
}

// Parameterized tests for add function
class AddTest : public ::testing::TestWithParam<std::tuple<int, int, int>>
{
};

TEST_P(AddTest, AddParameterized)
{
    int a = std::get<0>(GetParam());
    int b = std::get<1>(GetParam());
    int expected = std::get<2>(GetParam());
    EXPECT_EQ(add(a, b), expected);
}

INSTANTIATE_TEST_SUITE_P(AddTestCases, AddTest,
                         ::testing::Values(std::make_tuple(0, 0, 0), std::make_tuple(1, 1, 2),
                                           std::make_tuple(-1, -1, -2), std::make_tuple(10, 20, 30),
                                           std::make_tuple(-10, -20, -30), std::make_tuple(100, -50, 50)));

// Parameterized tests for multiply function
class MultiplyTest : public ::testing::TestWithParam<std::tuple<int, int, int>>
{
};

TEST_P(MultiplyTest, MultiplyParameterized)
{
    int a = std::get<0>(GetParam());
    int b = std::get<1>(GetParam());
    int expected = std::get<2>(GetParam());
    EXPECT_EQ(multiply(a, b), expected);
}

INSTANTIATE_TEST_SUITE_P(MultiplyTestCases, MultiplyTest,
                         ::testing::Values(std::make_tuple(0, 0, 0), std::make_tuple(1, 1, 1),
                                           std::make_tuple(-1, -1, 1), std::make_tuple(2, 3, 6),
                                           std::make_tuple(-2, 3, -6), std::make_tuple(5, 0, 0)));

// Parameterized tests for factorial function
class FactorialTest : public ::testing::TestWithParam<std::tuple<int, int>>
{
};

TEST_P(FactorialTest, FactorialParameterized)
{
    int n = std::get<0>(GetParam());
    int expected = std::get<1>(GetParam());
    EXPECT_EQ(factorial(n), expected);
}

INSTANTIATE_TEST_SUITE_P(FactorialTestCases, FactorialTest,
                         ::testing::Values(std::make_tuple(0, 1), std::make_tuple(1, 1), std::make_tuple(2, 2),
                                           std::make_tuple(3, 6), std::make_tuple(4, 24), std::make_tuple(5, 120)));

int main(int argc, char **argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
