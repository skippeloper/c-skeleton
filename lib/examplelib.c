#include "example/examplelib.h"

#include <limits.h>
#include <stdio.h>

void say_hello(void) { printf("Hello, from example!\n"); }

int add(int a, int b)
{
    // Check for integer overflow
    if ((b > 0 && a > INT_MAX - b) || (b < 0 && a < INT_MIN - b))
    {
        return INT_MAX;  // Return max value on overflow
    }
    return a + b;
}

int multiply(int a, int b)
{
    // Handle special case: INT_MAX * (-1) = INT_MIN
    if (a == INT_MAX && b == -1)
    {
        return INT_MIN;
    }
    if (a == -1 && b == INT_MAX)
    {
        return INT_MIN;
    }

    // Check for integer overflow
    if (a != 0 && b != 0)
    {
        if (a > 0 && b > 0 && a > INT_MAX / b)
        {
            return INT_MAX;
        }
        if (a < 0 && b < 0 && a < INT_MAX / b)
        {
            return INT_MAX;
        }
        if (a > 0 && b < 0 && b < INT_MIN / a)
        {
            return INT_MIN;
        }
        if (a < 0 && b > 0 && a < INT_MIN / b)
        {
            return INT_MIN;
        }
    }
    return a * b;
}

int factorial(int n)
{
    if (n < 0)
    {
        return -1;  // Error: negative input
    }
    if (n == 0 || n == 1)
    {
        return 1;
    }

    // Check for overflow before calculation
    if (n > 12)
    {  // 13! overflows int
        return INT_MAX;
    }

    int result = 1;
    for (int i = 2; i <= n; i++)
    {
        if (result > INT_MAX / i)
        {
            return INT_MAX;  // Overflow occurred
        }
        result *= i;
    }
    return result;
}
