// WAP to check given number is prime or not

#include<stdio.h>
void main(){
	int num;
	printf("Enter number to check prime:");
	scanf("%d",&num);
	
	if(num==1){
		printf("Not a prime");
		return;
	}
	
	for(int i=2; i<=num/2; i++){
		if(num%i==0){
			printf("Not a prime");
			return;
		}
	}
	printf("Prime number");
	
	
}