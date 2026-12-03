/* Experiment No. 23
   Aim: Practice while an array of integers is given, find all duplicates in the array. */

#include <stdio.h>

int main(void)
{
    int arr[] = {4, 2, 7, 2, 9, 4, 4, 1, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j, count, seenBefore, found = 0;

    printf("Array: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n\nDuplicate elements:\n");
    for (i = 0; i < n; i++) {
        seenBefore = 0;
        for (j = 0; j < i; j++) {           /* already reported? */
            if (arr[j] == arr[i])
                seenBefore = 1;
        }
        if (seenBefore)
            continue;

        count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[j] == arr[i])
                count++;
        }
        if (count > 1) {
            printf("%d occurs %d times\n", arr[i], count);
            found = 1;
        }
    }
    if (!found)
        printf("No duplicates found\n");
    return 0;
}
