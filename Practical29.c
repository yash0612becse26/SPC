/* Experiment No. 29
   Aim: Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure. */

#include <stdio.h>

struct Employee {
    int   id;
    char  name[30];         /* array within structure */
    float rate;             /* pay per hour */
    int   hours[4];         /* array within structure: hours worked in 4 weeks */
};

int main(void)
{
    struct Employee emp[5];     /* array of structures */
    int i, w, total;

    for (i = 0; i < 5; i++) {
        printf("Employee %d - enter id, name, hourly rate: ", i + 1);
        scanf("%d %29s %f", &emp[i].id, emp[i].name, &emp[i].rate);
        printf("            enter hours for 4 weeks: ");
        for (w = 0; w < 4; w++)
            scanf("%d", &emp[i].hours[w]);
    }

    printf("\n%-5s %-12s %-12s %-10s\n", "ID", "Name", "Total hours", "Pay");
    printf("----------------------------------------\n");
    for (i = 0; i < 5; i++) {
        total = 0;
        for (w = 0; w < 4; w++)
            total += emp[i].hours[w];
        printf("%-5d %-12s %-12d %-10.2f\n", emp[i].id, emp[i].name, total, total * emp[i].rate);
    }
    return 0;
}
