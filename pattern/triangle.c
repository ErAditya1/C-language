// WAP to print patter of inverse triangle
#include<stdio.h>

void main(){
	int n;
	printf("Enter No:");
	scanf("%d",&n);
	
	for(int i=1; i<=n; i++){
		for(int k=n-i; k>0;k--){
			printf(" ");
		}
		for(int j=1; j<=i; j++){
			printf("*");
		}
		printf("\n");
	}
}