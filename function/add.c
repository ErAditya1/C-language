// WAP to add two numbers using function


#include<stdio.h>

void main(){
	// function declaration
	int add(int, int);
	
	int n1,n2;
	printf("Enter first number: ");
	scanf("%d",&n1);
	printf("Enter second number: ");
	scanf("%d",&n2);
	
	printf("Sum is: %d", add(n1,n2));
	
}

// function definition

int add(int a, int b){
	return a+b;
}