/* Experiment No. 17
   Aim: Write the program to print the following pattern: 1 2 3 4 5 6 / 2 4 6 8 10 12 / ... / 6 12 18 24 30 36. */

#include <stdio.h>

int main(void)
{
    int i, j;

    for (i = 1; i <= 6; i++) {
        for (j = 1; j <= 6; j++)
            printf("%-4d", i * j);
        printf("\n");
    }
    return 0;
}
