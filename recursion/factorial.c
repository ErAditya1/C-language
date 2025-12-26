// WAp to find factorial of given number using ''Recursion'

#include<stdio.h>

void main(){
	int fact(int );
	int n;
	
	printf("Enter a number to find factorial:");
	scanf("%d",&n);
	
	printf("Factorial: %d\n",fact(n));
	
}

int fact(int n){
	if(n==0 || n==1){
		return 1;
	}
	return n*fact(n-1);
}
