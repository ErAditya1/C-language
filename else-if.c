// write a programm to find greatest in number in two unequal numbers

#include<stdio.h>

void main(){
	int a,b;
	printf("Enter first number: ");
	scanf("%d ",&a);
	
	printf("Enter second number: ");
	scanf("%d",&b);
	if(a>b){
		printf("Greatest number is: %d\n", a);
	}
	else{
		printf("Greatest number is: %d", b);
	}
}