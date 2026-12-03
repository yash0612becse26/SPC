/* Experiment No. 8
   Aim: Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types. */

#include <stdio.h>

int main(void)
{
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    /* ternary operator (required by this experiment) */
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    /* type casting */
    int x = 7, y = 2;
    float f = 3.99f;
    char ch = 'A';

    printf("\nint / int          : %d\n", x / y);
    printf("(float) x / y      : %.2f\n", (float)x / y);
    printf("(int) 3.99         : %d\n", (int)f);
    printf("(char) 66          : %c\n", (char)66);
    printf("(int) 'A'          : %d\n", (int)ch);
    printf("(float) 'A'        : %.1f\n", (float)ch);
    return 0;
}
