/* Experiment No. 4
   Aim: Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way. */

#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;

    printf("Enter name: ");
    scanf(" %49[^\n]", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3;

    printf("\n---------- Student Details ----------\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d years\n", age);
    printf("Marks      : %.1f, %.1f, %.1f\n", m1, m2, m3);
    printf("Total      : %.1f / 300\n", total);
    printf("Percentage : %.2f%%\n", percentage);
    return 0;
}
