#include <stdio.h>
#include <math.h>
//check whether a number is armstrong or not
int main()
{
    int n, temp, rem, count = 0;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (temp > 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = n;

    while (temp > 0)
    {
        rem = temp % 10;
        sum = sum + pow(rem, count);
        temp = temp / 10;
    }

    if (sum == n)
        printf("Armstrong number");
    else
        printf("Not Armstrong number");

    return 0;
}
