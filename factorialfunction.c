#include <stdio.h>
//Calculate factorial using functions
int factorial(int n)
{
    int fact = 1, i;

    for (i = 1; i <= n; i++)
        fact = fact * i;

    return fact;
}

int main()
{
    int n;

    printf("Enter number: ");
    scanf("%d", &n);

    if (n < 0)
        printf("Invalid input");
    else
        printf("Factorial = %d", factorial(n));

    return 0;
}
