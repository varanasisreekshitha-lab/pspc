
#include <stdio.h>

int sum(int a[], int n);

int main()
{
    int b[10], x, i;

    printf("Enter number of elements: ");
    scanf("%d", &x);

    printf("Enter array elements:\n");

    for (i = 0; i < x; i++)
        scanf("%d", &b[i]);

    printf("Sum of elements = %d", sum(b, x));

    return 0;
}

int sum(int a[], int n)
{
    int i, sum = 0;

    for (i = 0; i < n; i++)
        sum = sum+ a[i];

    return s;
}
