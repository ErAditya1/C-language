// WAP to create a right angle triangle of numbers


#include<stdio.h>

void main(){
	int n;
	printf("Enter number: ");
	scanf("%d",&n);
	
	for(int i=1; i<=n; i++){
		for(int j=1; j<=i; j++){
			printf("%d ",j);
			
		}
		printf("\n");
	}
}
