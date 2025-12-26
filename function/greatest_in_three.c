// WAP to find greatest in three unequal number using user defined function


#include<stdio.h>

void main(){
	int greatest(int, int, int);
	
	int n1, n2, n3;
	
	printf("Enter first number:");
	scanf("%d",&n1)	;
	printf("Enter second number:");
	scanf("%d",&n2)	;
	printf("Enter third number:");
	scanf("%d",&n3)	;
	
	
	printf("Greatest number is: %d", greatest(n1,n2, n3));
}

int greatest(int a, int b, int c){
	if (a>b && a>c){
		return a;
	}
	else if (b>c && b>a){
		return b;
	}else{
		
		return c;
	}
	
}