/* Experiment No. 20
   Aim: Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers. */

#include <stdio.h>

unsigned long long factorial(int n)
{
    unsigned long long f = 1;
    int i;
    for (i = 2; i <= n; i++)
        f *= i;
    return f;
}

int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void swap(int *x, int *y)       /* call by reference */
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(void)
{
    int n, p, a, b;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %llu\n", n, factorial(n));

    printf("\nEnter a number to check prime: ");
    scanf("%d", &p);
    if (isPrime(p))
        printf("%d is a prime number\n", p);
    else
        printf("%d is not a prime number\n", p);

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap : a = %d, b = %d\n", a, b);
    return 0;
}
