#include <limits.h>
#include <stdio.h>

#include "example/examplelib.h"

int main()
{
    printf("Example Library Example\n");
    printf("===================\n\n");

    // Test say_hello function
    printf("Testing say_hello():\n");
    say_hello();
    printf("\n");

    // Test add function
    printf("Testing add() function:\n");
    printf("add(5, 3) = %d\n", add(5, 3));
    printf("add(-2, 7) = %d\n", add(-2, 7));
    printf("add(INT_MAX, 1) = %d (overflow protection)\n", add(INT_MAX, 1));
    printf("\n");

    // Test multiply function
    printf("Testing multiply() function:\n");
    printf("multiply(4, 6) = %d\n", multiply(4, 6));
    printf("multiply(-3, 5) = %d\n", multiply(-3, 5));
    printf("multiply(INT_MAX, -1) = %d\n", multiply(INT_MAX, -1));
    printf("multiply(INT_MAX, 2) = %d (overflow protection)\n", multiply(INT_MAX, 2));
    printf("\n");

    // Test factorial function
    printf("Testing factorial() function:\n");
    printf("factorial(0) = %d\n", factorial(0));
    printf("factorial(1) = %d\n", factorial(1));
    printf("factorial(5) = %d\n", factorial(5));
    printf("factorial(10) = %d\n", factorial(10));
    printf("factorial(12) = %d\n", factorial(12));
    printf("factorial(13) = %d (overflow protection)\n", factorial(13));
    printf("factorial(-1) = %d (error handling)\n", factorial(-1));
    printf("\n");

    // Demonstrate error handling
    printf("Error handling examples:\n");
    printf("Adding with overflow: %d + %d = %d\n", INT_MAX, 1, add(INT_MAX, 1));
    printf("Multiplying with overflow: %d * %d = %d\n", INT_MAX, 2, multiply(INT_MAX, 2));
    printf("Factorial of negative: factorial(%d) = %d\n", -5, factorial(-5));

    return 0;
}
