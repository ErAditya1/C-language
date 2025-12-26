// WAP to swap two number using function with pointer

#include<stdio.h>


void main(){
	void swap(int *, int *);
	int a,b;
	printf("Enter first number: ");
	scanf("%d",&a);
	printf("Enter second number: ");
	
	scanf("%d",&b);
	swap(&a, &b);
	printf("a= %d\n",a);
	printf("b= %d", b);	
}

void swap(int *x, int *y){
	int temp;
	temp = *x;
	*x = *y;
	*y = temp;
}
