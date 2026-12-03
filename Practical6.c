/* Experiment No. 6
   Aim: Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations. */

#include <stdio.h>

int main(void)
{
    printf("Size of char        : %zu byte(s)\n", sizeof(char));
    printf("Size of short       : %zu byte(s)\n", sizeof(short));
    printf("Size of int         : %zu byte(s)\n", sizeof(int));
    printf("Size of long        : %zu byte(s)\n", sizeof(long));
    printf("Size of long long   : %zu byte(s)\n", sizeof(long long));
    printf("Size of float       : %zu byte(s)\n", sizeof(float));
    printf("Size of double      : %zu byte(s)\n", sizeof(double));
    printf("Size of long double : %zu byte(s)\n", sizeof(long double));
    printf("Size of unsigned int: %zu byte(s)\n", sizeof(unsigned int));

    unsigned int u = 4000000000u;       /* too large for a signed int */
    signed char sc = -100;
    long big = 123456789L * 10;
    printf("\nunsigned int = %u, signed char = %d, long = %ld\n", u, sc, big);

    int a = 17, b = 5;
    printf("\nArithmetic on a = %d and b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("(float) a / b = %.2f\n", (float)a / b);
    return 0;
}
