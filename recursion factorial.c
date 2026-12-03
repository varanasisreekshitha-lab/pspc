#include<stdio.h>
int main()
{
	int n;
	printf("enter n value\n");
	scanf("%d",&n);
	printf("factorial of %d is %d\n",n,fact(n));
	return 0;
}
int fact(int n)
{
	if(n==1)
	return 1;
	else
	return n*fact(n-1);
}
