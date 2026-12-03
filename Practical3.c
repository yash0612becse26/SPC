/* Experiment No. 3
   Aim: Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code. */

#include <stdio.h>

#define PI 3.14159
#define MAX_MARKS 100
#define SQUARE(x) ((x) * (x))      /* function-like macro */

int main(void)
{
    float radius = 5.0;
    float area;

    /* This comment is removed by the preprocessor,
       so it does not affect the output. */
    area = PI * SQUARE(radius);

    printf("Value of PI        : %.5f\n", PI);
    printf("Maximum marks      : %d\n", MAX_MARKS);
    printf("Area (radius %.1f)  : %.2f\n", radius, area);

    // printf("This line is commented out, so it never runs\n");
    return 0;
}
