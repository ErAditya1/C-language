// WAp to print diamond pattern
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
			printf("* ");
		}
		
		printf("\n");
	}
	for(int i=n-1; i>0; i--){
		for(int k=n-i; k>0;k--){
			printf(" ");
		}
		for(int j=1; j<=i; j++){
			printf("* ");
		}
		
		printf("\n");
	}
	
}