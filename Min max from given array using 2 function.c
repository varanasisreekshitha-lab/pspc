
#include <stdio.h>

int min(int[], int);
int max(int[], int);

int main()
{
    int b[100], n, i;

    printf("Enter no. of array values:\n");
    scanf("%d", &n);

    printf("Enter elements of array:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &b[i]);
    }

    printf("Min value = %d\n", min(b, n));
    printf("Max value = %d\n", max(b, n));

    return 0;
}

int min(int a[], int n)
{
    int x = a[0];

    for (int i = 0; i < n; i++)
    {
        if (x > a[i])
        {
            x = a[i];
        }
    }

    return x;
}

int max(int a[], int n)
{
    int x = a[0];

    for (int i = 0; i < n; i++)
    {
        if (x < a[i])
        {
            x = a[i];
        }
    }

    return x;
}
