// creation of array

#include<stdio.h>
void main(){
	int arr[5];
	printf("Enter five numbers in array\n");
	for(int i=0; i<5; i++){
		scanf("%d",&arr[i]);	
	}
	printf("Your entered numbers\n");
	for(int i =0; i<5; i++){
		printf("%d\t",arr[i]);
	}
}
