#include <stdio.h>

int main(){
	int a[10][10], b[10][10], prod[10][10];
	int m, n, p, i, j, k;
	
	printf("Enter rows and columns of first matrix (m n): ");
	scanf("%d %d", &m, &n);
	printf("Enter columns of second matrix (p): ");
	scanf("%d", &p);
	
	printf("Enter elements of first matrix:\n");
	for(i = 0; i < m; i++)
		for(j = 0; j < n; j++)
			scanf("%d", &a[i][j]);
			
	printf("Enter elements of second matrix:\n");
	for(i = 0; i < n; i++)
		for(j = 0; j < p; j++)
			scanf("%d", &b[i][j]);
			
	for(i = 0; i < m; i++){
		for(j = 0; j < p; j++){
			prod[i][j] = 0;
			for(k = 0; k < n; k++){
				prod[i][j] = prod[i][j] + a[i][k] * b[k][j];
			}
		}
	}				
	
	printf("Product of the two matrices:\n");
	for(i = 0; i < m; i++){
		for(j = 0; j < p; j++){
			printf("%d\t", prod[i][j]);
		}
		printf("\n");
	}
	return 0;
}