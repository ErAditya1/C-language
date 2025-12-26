//1. WAp to create an array of 10 numbers by user input. Now search a number in atrray



#include<stdio.h>
void main(){
	
	int arr[10];
	printf("Enter 10 numbers:");
	for(int i=0; i<10; i++){
		scanf("%d",&arr[i]);
	}
	
	int num; 
	printf("Enter number to search");
	scanf("%d",&num);
	
	for(int i=0; i<10; i++){
		if(arr[i]==num){
			printf("number found at index : %d\n",i);
		}
	}
}