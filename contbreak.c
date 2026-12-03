#include <stdio.h>
// continue , break and goto statement
int main()
{
    int i;

    printf("Using continue:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;

        printf("%d ", i);
    }

    printf("\n\nUsing break:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 4)
            break;

        printf("%d ", i);
    }

    printf("\n\nUsing goto:\n");

    i = 1;

start:
    printf("%d ", i);
    i++;

    if (i <= 5)
        goto start;

    return 0;
}
