#include<stdio.h>
int main()
{
	int a[100],i,n,*p,key;
	p=a;
	printf("enter no.of arrays values: ");
	scanf("%d",&n);
	printf("enter array values:\n");
	for(i=0;i<n;i++)
	scanf("%d",p+i);
	printf("enter key element to search: ");
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
		if(*(p+i)==key)
		{
			printf("element found at %d location",i+1);
			break;
		}
	}
	if(i>=n)
	printf("elements not found");
	return 0;
	
}
