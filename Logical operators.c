
#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("is a greater than b and a less than b?= %d\n", (a > b && a < b));
    printf("is a greater than b or less than b?= %d\n", (a > b || a < b));
    printf("is not a greater than b ?= %d\n", !(a > b));

    return 0;
}
