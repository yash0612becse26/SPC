/* Experiment No. 9
   Aim: Write a program to evaluate each of the following equations. (i) V = u + at, (ii) S = ut + 1/2 at^2, (iii) T = 2*a + sqrt(b) + 9c, (iv) H = sqrt(b^2 + p^2). */

#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    printf("Enter b, c, p: ");
    scanf("%f %f %f", &b, &c, &p);

    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("\n(i)   V = u + at           = %.2f\n", V);
    printf("(ii)  S = ut + 1/2 at^2    = %.2f\n", S);
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2)  = %.2f\n", H);
    return 0;
}
