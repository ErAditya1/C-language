// WP to check given number is prime or not

#include<stdio.h>

void main(){
	int n, check=1;
	int check_prime(int);
	printf("Enter number to check prime or not:");
	scanf("%d",&n);

	check =  check_prime(n);
	if(check==1){
		printf("Prime number");
	}else{
		printf("Not a prime number");
	}
	
}

int check_prime(int n){
		
	for(int i=2; i<=n/2;i++){
		if(n%i==0){
			return 0;
			
		}
	}
	return 1;
	
}