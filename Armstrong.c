
#include <stdio.h>

int main()
{
    int n, x, rem, sum = 0;

    printf("Enter n value: ");
    scanf("%d", &n);

    x= n;

    while (n > 0)
    {
        rem = n % 10;
        sum = sum + (rem* rem * rem);
        n= n/ 10;
    }

    if (sum == x)
    {
        printf("%d is an Armstrong number", x);
    }
    else
    {
        printf("%d is not an Armstrong number", x);
    }

    return 0;
}
