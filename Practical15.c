/* Experiment No. 15
   Aim: Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant (ii) To check whether a number is positive, negative or zero. */

#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char ch;
    int num, sign;

    /* (i) vowel or consonant */
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (!isalpha(ch)) {
        printf("%c is not an alphabet\n", ch);
    } else {
        switch (tolower(ch)) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("%c is a vowel\n", ch);
                break;
            default:
                printf("%c is a consonant\n", ch);
        }
    }

    /* (ii) positive, negative or zero */
    printf("\nEnter a number: ");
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
