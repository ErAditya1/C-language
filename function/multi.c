// WAP to find multiplication of two numbers using user defined function


#include<stdio.h>

void main(){
	// function declaration
	int multi(int, int);
	
	int n1,n2;
	printf("Enter first number: ");
	scanf("%d",&n1);
	printf("Enter second number: ");
	scanf("%d",&n2);
	
	printf("Multiplication is: %d", multi(n1,n2));
	
}

// function definition

int multi(int a, int b){
	return a*b;
}