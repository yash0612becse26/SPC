/* Experiment No. 13
   Aim: Create a program to count the digits in a number and then print the reverse of the number also. */

#include <stdio.h>

int main(void)
{
    int num, temp, digit, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    while (temp != 0) {
        digit = temp % 10;          /* last digit */
        rev = rev * 10 + digit;     /* append it to the reversed number */
        count++;
        temp = temp / 10;           /* remove the last digit */
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of %d    = %d\n", num, rev);
    return 0;
}
