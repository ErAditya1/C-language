// WAP to find greatest number using user defined function


#include<stdio.h>

void main(){
	int greatest(int, int);
	
	int n1, n2;
	
	printf("Enter first number:");
	scanf("%d",&n1)	;
	printf("Enter second number:");
	scanf("%d",&n2)	;
	
	printf("Greatest number is: %d", greatest(n1,n2));
}

int greatest(int a, int b){
	if (a>b){
		return a;
	}
	return b;
	
}