// search number in array of 10 numbers created by user

#include<stdio.h>
void main(){
	int arr[10];
	int s;
//	creation of arrey
	printf("Entyer 10 numbers in atrrey");
	for(int i=0; i<10; i++){
		scanf("%d",&arr[i]);
	}
	
	printf("Enter number which you want to search:");
	scanf("%d", &s);
	
	for(int i=0; i<10; i++){
		if(arr[i]==s){
			printf("Number found on index : %d", i);
			return;
		}
	}
	
	
		printf("Number not found ");
	
	
	
}