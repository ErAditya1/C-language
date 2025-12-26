// WAp to demonstrate malloc() function

#include<stdio.h>
#include<stdlib.h>

void main(){
	int *p;
	p= (int *)malloc(sizeof(int));
	printf("Enter a number: ");
	scanf("%d",p);            
//	*p=*p+1;
	printf("Entered number is: %d",*p);
	
	
}