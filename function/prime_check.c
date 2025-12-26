// WAP to check prime or not

#include<stdio.h>

void checkPrime(int n){
	
	for(int i=2; i<=n/2;i++){
		if(n%i==0){
			printf("Not a Prime number");
			return;
		}
	}
	printf("prime number");
	
}

void main(){
	int n; 
	printf("Enter a numver to check prime or not:");
	scanf("%d",&n);
	
	checkPrime(n);
	
	
}