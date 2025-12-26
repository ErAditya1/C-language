// WAP to check given 2 matricse are equal or not

#include<stdio.h>

void main(){
	int mat1[3][3], mat2[3][3];	
	
	printf("Enter elements im first 3x3 matrix:\n");
	for(int i=0; i<3; i++){
		for(int j=0; j<3 ; j++){
			scanf("%d",&mat1[i][j]);
		}
	}
	printf("Enter elements im second 3x3 matrix:\n");
	for(int i=0; i<3; i++){
		for(int j=0; j<3 ; j++){
			scanf("%d",&mat2[i][j]);
		}
	}
	
	
	for(int i=0; i<3; i++){
		for(int j=0; j<3 ; j++){
			if(mat1[i][j]!=mat2[i][j]){
				printf("Matrices are not equal");
				return;
			}
		}
	}
	printf("Matrices are equal");
}