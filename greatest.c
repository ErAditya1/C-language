// WAP to find a greatest number in three unequal number 
#include<stdio.h>

int main(){
	int a, b,c;
	printf("Enter first number: ");
	scanf("%d",&a);
	printf("Enter second number: ");
	scanf("%d",&b);
	printf("Enter third number: ");
	scanf("%d",&c);
	
	if(a>b && a>c){
		printf("Greatest number is: %d",a);
	}else if(b>a && b>c){
		printf("Greatest number is: %d",b);
	}else{
		printf("Greatest number is: %d",c);
	}
	
	return 0;
}