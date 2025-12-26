// 

#include<stdio.h>

void main(){
	int n;
	printf("Enter number: ");
	scanf("%d",&n);
	
	for(int i=1; i<=2*n; i++){
		if(i<n+n/2){
			printf("@");
		}
		if(n/2<i){
			for(int s=1; s<(n-1)*i; s++){
				printf("X");
			}
		}
		if(n/2<i){
			
			for(int j=1; j<=n; j++){
				if(2*n-1 >i){
					printf("*");
				}
			}
		}
		if(n/2<i){
			for(int s=(n-1)*n; s>1;s--){
				printf(" ");
			}
			printf("@");
		}
		
		
		
		
		printf("\n");
	}	
}