// WAp to create an atrrey of 10 numbers and find sum and avg of numbers

#include<stdio.h>

void main(){
	int arr[10], sum=0,avg;
	printf("Enter 10 numbers:");
	for(int i=0; i<10; i++){
		scanf("%d",&arr[i]);
	}
	
	for(int i=0; i<10; i++){
		sum= sum+arr[i];
	}
	avg= sum/10;
	printf("Sum is: %d\n", sum);
	printf("Average is: %d", avg);
}