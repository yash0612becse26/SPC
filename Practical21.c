/* Experiment No. 21
   Aim: Experiment with auto, static, register, and extern variables. */

#include <stdio.h>

int globalVar = 100;                /* global variable, defined here */

void counter(void)
{
    auto int a = 0;                 /* auto: re-created on every call */
    static int s = 0;               /* static: initialised once, value retained */
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main(void)
{
    register int i;                 /* register: stored in a CPU register if possible */
    extern int globalVar;           /* extern: uses the global variable defined above */
    extern int sharedValue;         /* extern: defined after main() */

    printf("Calling counter() three times:\n");
    for (i = 1; i <= 3; i++)
        counter();

    printf("\nglobalVar   = %d\n", globalVar);
    printf("sharedValue = %d\n", sharedValue);
    return 0;
}

int sharedValue = 50;
