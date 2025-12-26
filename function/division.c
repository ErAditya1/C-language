// WAP to find division of two numbers using user defined function


#include<stdio.h>

void main(){
	// function declaration
	int div(int, int);
	
	int n1,n2;
	printf("Enter first number: ");
	scanf("%d",&n1);
	printf("Enter second number: ");
	scanf("%d",&n2);
	
	printf("Division is: %d", div(n1,n2));
	
}

// function definition

int div(int a, int b){
	return a/b;
}