// store 10 numbers in array and then find sum iof then


#include<stdio.h>
void main(){
	int arr[10],sum=0;
	printf("Enter 10 numbers in array\n");
	for(int i=0; i<10; i++){
		scanf("%d",&arr[i]);	
	}
	
	for(int i =0; i<10; i++){
		sum = sum +arr[i];
	}
	printf("Sum is: %d",sum);
}