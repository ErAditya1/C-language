//  WAP to find factorial of given number using recursion



#include<stdio.h>


int fact(int n){
	
	if(n==1 || n==0){
		return n;
	}
	return n* fact(n-1);
}


void main(){
	int num;
	printf("Enter number to find factorial:");
	scanf("%d",&num);
	printf("Factorial is: %d", fact(num));
}

