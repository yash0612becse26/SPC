#include <stdio.h>

int main(void)
{
    int num, sign;

    /* (ii) positive, negative or zero */
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0)
        sign = 1;
    else if (num < 0)
        sign = -1;
    else
        sign = 0;

    switch (sign) {
        case 1:  printf("%d is positive\n", num); break;
        case -1: printf("%d is negative\n", num); break;
        default: printf("The number is zero\n");
    }
    return 0;
}
