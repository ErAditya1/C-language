// store 10 numbers in array and then find sum iof then


#include<stdio.h>
void main(){
	int arr[10];
	printf("Enter 10 numbers in array\n");
	for(int i=0; i<10; i++){
		scanf("%d",&arr[i]);	
	}
	printf("Enter number which you want to search:");
	int n;
	scanf("%d",&n);
	for(int i =0; i<10; i++){
		if(	arr[i]==n){
			printf("Number %d found on index: %d",arr[i],i);
			return;
		}
	}
	printf("Numver is not found");
	
}