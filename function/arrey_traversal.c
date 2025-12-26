// WAP to traverse to travese and display arrey rlrmrnts

#include<stdio.h>

void main(){
	int arr[10];
	
	printf("Enter 10 numebers:\n");
	
	for(int i=0; i<10; i++){
		scanf("%d",&arr[i]);
	}
	printf("Arrey traversed elements: \n");
	
	for(int i=0; i<10; i++){
		printf("%d > ",arr[i]);
	}
}