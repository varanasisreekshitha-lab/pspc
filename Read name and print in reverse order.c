
#include <stdio.h>

int main()
{
    int i, s = 0;
    char st[30];

    printf("Enter your name: ");
    scanf("%s", st);

    for (i = 0; st[i] != '\0'; i++)
    {
        s++;
    }

    for (i = s - 1; i >= 0; i--)
    {
        printf("%c", st[i]);
    }

    return 0;
}
