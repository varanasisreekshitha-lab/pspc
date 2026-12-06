
#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("is a greater than b?% a > b = %d\n", a > b);
    printf("is a less than b?% a < b = %d\n", a < b);
    printf("is a greater than or equal to b ?% a >= b = %d\n", a >= b);
    printf("a <= b = %d\n", a <= b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    return 0;
}
