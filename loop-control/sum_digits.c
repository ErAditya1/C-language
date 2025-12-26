// sum of digits of given number

#include<stdio.h>

void main(){
	int  sum =0, n;
	printf("Enter number to find sum of digits:");
	scanf("%d",&n);
	
	while(n>0){
		sum = sum + (n%10);
		n=n/10;
	}
	printf("Sum of digits is: %d",sum);
}