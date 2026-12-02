#include<stdio.h>
int main()
{
	int x,y;
	printf("enter two values\n");
	scanf("%d%d",&x,&y);
	printf("%d",gcd(x,y));
	return 0;
}
int gcd(int x,int y)
{
	if(y==0)
	return x;
	else
	return gcd(y,x%y);
}
