// WAP to create an array of 10 numbers by user input. now find maximum and minimum number of array

#include<stdio.h>
void main(){
	
	int arr[10];
	printf("Enter 10 numbers:");
	for(int i=0; i<10; i++){
		scanf("%d",&arr[i]);
	}
	
	
	int max=arr[0], min=arr[0];
	
	for(int i=0; i<10; i++){
		if(arr[i]>max){
			max=arr[i];
		}else if(arr[i]<min){
			min=arr[i];
		}
	}
	
	printf("Max num: %d\n", max);
	printf("Min num: %d", min);
	
	
	
}