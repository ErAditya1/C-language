//  WAP to making a pattern

#include<stdio.h>

void main(){
	int n;
	printf("Enter the no: ");
	scanf("%d",&n);
	
	for(int i=1; i<=n; i++){
		for (int j=1; j<=n; j++){
			if(j==i/2){
				printf("*  ");
			}else{
				printf("   ");
			}
		}
		printf("\n");
	}
}