#include <stdio.h>
// print multiply pattern using pattern programming
int main()
{
    int i, j;

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= 6; j++)
        {
            printf("%-3d ", i * j);
        }

        printf("\n");
    }

    return 0;
}
