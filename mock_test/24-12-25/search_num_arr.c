// WAp to create an array and search a nuber using linear search

#include<stdio.h>

void main(){
	int arr[10], num;
	
	printf("Enter 10 elements:");
	for(int i=0; i<10; i++){
		scanf("%d",&arr[i]);
	}
	printf("Enter number to search:");
	scanf("%d",&num);
	
	for(int i=0;i<10; i++){
		if(num==arr[i]){
			printf("Number found at index: %d",i);
			return;
		}
	}
	printf("Number not found");
	
}