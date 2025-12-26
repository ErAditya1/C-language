// AWP to creation of 2D Array by user input

#include<stdio.h>

int main(){
	int A[2][2];
	printf("Enter matrix of 2 X 2\n");
	for (int i=0; i<2; i++){
		for (int j=0; j<2; j++){
//			printf("Enter : %d x %d :  ", i,j);
			scanf("%d",&A[i][j]);
			
		}
	}
	printf("Output\n");
	for (int i=0; i<2; i++){
		for (int j=0; j<2; j++){
			printf("  %d ",  A[i][j]);
			
		}
		printf("\n");
	}
}