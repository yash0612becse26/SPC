/* Experiment No. 16
   Aim: Write a program to print the following patterns: (a) left-aligned triangle of stars, (b) right-aligned triangle of stars. */

#include <stdio.h>

int main(void)
{
    int i, j, rows = 6;

    printf("Pattern (a)\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\nPattern (b)\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows - i; j++)     /* leading spaces */
            printf(" ");
        for (j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }
    return 0;
}
