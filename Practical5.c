/* Experiment No. 5
   Aim: Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope. */

#include <stdio.h>

#define COLLEGE "Chitkara University"   /* constant using #define */

int globalCount = 10;                   /* global variable: visible in the whole file */

int main(void)
{
    int studentAge = 18;                /* camelCase naming */
    float cgpa = 8.75f;
    char grade = 'A';
    const float PI = 3.14159f;          /* constant using const */
    int total_marks = 450;              /* snake_case naming */

    printf("College      : %s\n", COLLEGE);
    printf("Age          : %d\n", studentAge);
    printf("CGPA         : %.2f\n", cgpa);
    printf("Grade        : %c\n", grade);
    printf("PI           : %.5f\n", PI);
    printf("Total marks  : %d\n", total_marks);
    printf("Global count : %d\n", globalCount);

    {   /* inner block: a new variable with the same name hides the outer one */
        int studentAge = 99;
        printf("Inside block, studentAge  = %d\n", studentAge);
    }
    printf("Outside block, studentAge = %d\n", studentAge);
    return 0;
}
