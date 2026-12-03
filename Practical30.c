/* Experiment No. 30
   Aim: Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc. */

#include <stdio.h>
#include <string.h>

void reverse(char s[])          /* works like strrev() */
{
    int i = 0, j = strlen(s) - 1;
    char t;
    while (i < j) {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}

int main(void)
{
    char s1[100], s2[100];
    int choice, r;

    do {
        printf("\n===== String Functions Menu =====\n");
        printf("1. strlen  2. strcat  3. strcpy  4. strcmp  5. strrev  6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%99s", s1);
                printf("Length = %zu\n", strlen(s1));
                break;
            case 2:
                printf("Enter two strings: ");
                scanf("%49s %49s", s1, s2);
                strcat(s1, s2);
                printf("Concatenated string = %s\n", s1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%99s", s1);
                strcpy(s2, s1);
                printf("Copied string = %s\n", s2);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%99s %99s", s1, s2);
                r = strcmp(s1, s2);
                if (r == 0)
                    printf("Strings are equal\n");
                else if (r < 0)
                    printf("\"%s\" comes before \"%s\"\n", s1, s2);
                else
                    printf("\"%s\" comes after \"%s\"\n", s1, s2);
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%99s", s1);
                reverse(s1);
                printf("Reversed string = %s\n", s1);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);
    return 0;
}
