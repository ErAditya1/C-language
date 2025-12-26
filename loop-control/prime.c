//WAP to check given number is prime or not
#include<stdio.h>

void main(){

	int n, check=1;
	printf("Enter number to check prime or not:");
	scanf("%d",&n);
	
	
	for(int i=2; i<=n/2;i++){
		if(n%i==0){
			check=0;
			break;
		}
	}
	if(check==1){
		printf("Prime number");
	}else{
		printf("Not a prime number");
	}
}