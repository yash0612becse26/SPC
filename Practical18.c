/* Experiment No. 18
   Aim: Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop. */

#include <stdio.h>

int main(void)
{
    int i, n, sum = 0, a = 0, b = 1, next;

    /* (a) first 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    /* (b) sum of even numbers till N */
    printf("\n\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (i % 2 == 0)
            sum += i;
    }
    printf("    Sum of even numbers till %d = %d\n", n, sum);

    /* (c) break, continue and goto */
    printf("\n(c) continue skips odd numbers, break stops after 8: ");
    for (i = 1; i <= 15; i++) {
        if (i % 2 != 0)
            continue;               /* skip odd numbers */
        if (i > 8)
            break;                  /* leave the loop */
        printf("%d ", i);
    }

    printf("\n    goto loop: ");
    i = 1;
repeat:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto repeat;                /* jump back to the label */
    }
    printf("\n");
    return 0;
}
