/* Experiment No. 26
   Aim: Implement a structure for student details. Store multiple students in an array and display their information. */

#include <stdio.h>

struct Student {
    char  name[30];
    int   rollNo;
    float marks;
};

int main(void)
{
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("Student %d\n", i + 1);
        printf("  Enter name  : ");
        scanf("%29s", s[i].name);
        printf("  Enter roll  : ");
        scanf("%d", &s[i].rollNo);
        printf("  Enter marks : ");
        scanf("%f", &s[i].marks);
    }

    printf("\n%-5s %-15s %-10s\n", "Roll", "Name", "Marks");
    printf("-------------------------------\n");
    for (i = 0; i < 3; i++)
        printf("%-5d %-15s %-10.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    return 0;
}
