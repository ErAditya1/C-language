// WAP to check given two matrices are equal or not

#include<stdio.h>

int main(){
	int A[3][3], B[3][3];
	printf("Enter elements in first matrix of 3x3: \n");
	
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			scanf("%d",&A[i][j]);
		}
	}
	printf("Enter elements in second matrix of 3x3: \n");
	
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			scanf("%d",&B[i][j]);
		}
	}
//	compare two matrices
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			if(A[i][j] != B[i][j]){
				printf("Matrices are not equal");
				return 0;
			}
		}
	}
	printf("Matrices are equal");
	
}
