#include <stdio.h>
int main()
{
    int i;

    printf("Demonstration of break:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            break;

        printf("%d ", i);
    }

    printf("\n\nDemonstration of continue:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;

        printf("%d ", i);
    }

    printf("\n\nDemonstration of goto:\n");

    i = 1;

start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    printf("\n");

    return 0;
}