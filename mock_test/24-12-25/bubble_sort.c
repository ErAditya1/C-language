// WAp to sort an array using bubble sort algo

#include<stdio.h>

void main(){
	int arr[10]={10,5,2,4,15,18,7,25,9,11};
	
	for(int i=0; i<10; i++){
		for(int j=0; j<10-i; j++){
			if(arr[j]>arr[j+1]){
				int temp= arr[j+1];
				arr[j+1]=arr[j];
				arr[j]= temp;
			}
		}
	}
	
	printf("Elements of arr:");
	for(int i=0; i<10; i++){
		printf(" %d ",arr[i]);
	}
	printf("\n");
}
