#ifndef EXAMPLE_H
#define EXAMPLE_H

#ifdef __cplusplus
extern "C"
{
#endif

    /**
     * @brief Prints a hello message to stdout
     *
     * This function demonstrates basic library functionality by printing
     * a greeting message to the standard output.
     */
    void say_hello(void);

    /**
     * @brief Adds two integers
     *
     * @param a First integer
     * @param b Second integer
     * @return Sum of a and b
     */
    int add(int a, int b);

    /**
     * @brief Multiplies two integers
     *
     * @param a First integer
     * @param b Second integer
     * @return Product of a and b
     */
    int multiply(int a, int b);

    /**
     * @brief Calculates the factorial of a non-negative integer
     *
     * @param n Non-negative integer
     * @return Factorial of n, or -1 if n is negative
     */
    int factorial(int n);

#ifdef __cplusplus
}
#endif

#endif /* EXAMPLE_H */
