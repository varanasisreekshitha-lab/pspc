#include<stdio.h>
int main()
{
	int arr[100];
	int n, i;
	int sum = 0;
	printf("Enter the value of n:");
	scanf("%d", &n);
	printf("Enter the elements of the array : ");
	for(i = 0; i<n; i++){
		scanf("%d", &arr[i]);
	}
	for(i = 0; i<n; i++){
		sum += arr[i];
	}
	printf("Sum of elements in an array = %d", sum);
}
