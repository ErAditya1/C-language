#include<stdio.h>

void main(){
    int n, fact = 1;
    printf("Enter number to find factorial:");
    scanf("%d",&n);
    while(n>0){
    	fact = fact * n--;
	}
	printf("Factorial is: %d",fact);
}
