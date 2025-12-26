// WAP to find summation of two matrix of 3 X 3


#include<stdio.h>

int main(){
	
	int A[3][3], B[3][3], sum[3][3];
	
	
	printf("Enter first matrix of 3 X 3\n");
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){

			scanf("%d",&A[i][j]);
			
		}
	}
	printf("Enter second matrix of 3 X 3\n");
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){

			scanf("%d",&B[i][j]);
			
		}
	}
	printf("Calculating\n");
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){

			sum[i][j]=  A[i][j]+ B[i][j];
			
		}
	}
	
	printf("Resultant matrix :\n");
	
	for (int i=0; i<3; i++){
		for (int j=0; j<3; j++){
			printf("  %d ",  sum[i][j]);
		}
		printf("\n");
	}
}