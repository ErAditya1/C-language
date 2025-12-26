// WAP to demonstrate the concept of pointer

#include<stdio.h>

void main(){
	int x=10;
	int *ptr;
	ptr= &x;
	
	int **two_pointer;
	two_pointer = &ptr;
	
	
	printf("The value=%d\n",*ptr);
	printf("The address =%u\n",ptr);
	
	printf("The address of pointer : %u = %u\n",&ptr, two_pointer);
	
	printf("Value of the variable stored in ptr : %d",**two_pointer);
	
}