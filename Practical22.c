/* Experiment No. 22
   Aim: Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition. */

#include <stdio.h>

int main(void)
{
    int marks[5], i, j, total = 0, max, min;

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);

    max = min = marks[0];
    for (i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > max)
            max = marks[i];
        if (marks[i] < min)
            min = marks[i];
    }
    printf("Total   = %d\n", total);
    printf("Average = %.2f\n", total / 5.0);
    printf("Highest = %d\n", max);
    printf("Lowest  = %d\n", min);

    /* 2D array: matrix addition */
    int A[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int B[3][3] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};
    int C[3][3];

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            C[i][j] = A[i][j] + B[i][j];

    printf("\nSum of the two matrices:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%4d", C[i][j]);
        printf("\n");
    }
    return 0;
}
