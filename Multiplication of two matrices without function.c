#include <stdio.h>

int main(){
	int a[10][10], b[10][10], prod[10][10],i,j,R1,C1,C2,R2;
	
	printf("Enter size of first matrix : ");
	scanf("%d %d", &R1, &C1);
	printf("Enter size of second matrix : ");
	scanf("%d%d",&R2,&c2);
	if(C1==R2)
	{	
	printf("Enter elements of first matrix:\n");
	for(i = 0; i < R1; i++)
		{
		for(j = 0; j < C1; j++)
			{
			scanf("%d", &a[i][j]);
			}
		}
	printf("Enter elements of second matrix:\n");
	for(i = 0; i < R2; i++)
		{
		for(j = 0; j < C2; j++)
			{
			scanf("%d", &b[i][j]);
			}
		}	
	for(i = 0; i < R1; i++){
		for(j = 0; j < C2; j++){
			C[i][j] = 0;
			for(k = 0; k < R2; k++){
				C[i][j] = C[i][j] + a[i][k] * b[k][j];
			}
		}
	}				
	
	printf("Product of the two matrices:\n");
			printf("%d\t", C[i][j]);
		}
		printf("\n");
	}
else
printf("your matrices multiplications is not possible")
	return 0;
}
