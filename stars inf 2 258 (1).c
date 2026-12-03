#include<stdio.h>
int main()
{
	int i,j,n,a;
	printf("enter number of row\n");
	scanf("%d",&n);
	a=1;
	for(i=1;i<=n;i++);
	{
		for(j=1;j<=i;j++)
		{
			printf("%d",a);
			a++;
		}
		printf("\n");
	}
}
