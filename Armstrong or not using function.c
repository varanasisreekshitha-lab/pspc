
#include <stdio.h>

int armstrong(int n);

int main()
{
    int x;

    printf("Enter a number: ");
    scanf("%d", &x);

    if (armstrong(x) == 1)
        printf("%d is an Armstrong number", x);
    else
        printf("%d is not an Armstrong number", x);

    return 0;
}

int armstrong(int n)
{
    int temp, rem, sum = 0;

    temp = n;

    while (n > 0)
    {
        rem = n % 10;
        sum = sum + (rem * rem * rem);
        n = n / 10;
    }

    if (sum == temp)
        return 1;
    else
        return 0;
}
