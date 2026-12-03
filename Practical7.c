/* Experiment No. 7
   Aim: Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly. */

#include <stdio.h>

int main(void)
{
    int a = 12, b = 5, x;

    printf("a = %d, b = %d\n", a, b);

    printf("\n--- Arithmetic ---\n");
    printf("a + b = %d\na - b = %d\na * b = %d\na / b = %d\na %% b = %d\n",
           a + b, a - b, a * b, a / b, a % b);

    printf("\n--- Relational ---\n");
    printf("a == b : %d\na != b : %d\na > b  : %d\na < b  : %d\na >= b : %d\na <= b : %d\n",
           a == b, a != b, a > b, a < b, a >= b, a <= b);

    printf("\n--- Logical ---\n");
    printf("(a > 5 && b > 10) : %d\n", (a > 5 && b > 10));
    printf("(a > 5 || b > 10) : %d\n", (a > 5 || b > 10));
    printf("!(a > b)          : %d\n", !(a > b));

    printf("\n--- Assignment ---\n");
    x = a;      printf("x = a   -> %d\n", x);
    x += b;     printf("x += b  -> %d\n", x);
    x -= 3;     printf("x -= 3  -> %d\n", x);
    x *= 2;     printf("x *= 2  -> %d\n", x);
    x /= 4;     printf("x /= 4  -> %d\n", x);
    x %= 4;     printf("x %%= 4  -> %d\n", x);

    printf("\n--- Increment / Decrement ---\n");
    x = 10;
    printf("x++ gives %d\n", x++);     /* postfix: use the value, then increase */
    printf("x is now %d\n", x);
    printf("++x gives %d\n", ++x);     /* prefix: increase, then use the value */
    printf("x-- gives %d\n", x--);
    printf("x is now %d\n", x);
    printf("--x gives %d\n", --x);

    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\na | b  = %d\na ^ b  = %d\n~a     = %d\n", a & b, a | b, a ^ b, ~a);
    printf("a << 1 = %d\na >> 1 = %d\n", a << 1, a >> 1);
    return 0;
}
