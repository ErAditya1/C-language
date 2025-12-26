// Write a program to create an array and count even and odd

#include<stdio.h>

void main(){
	int arr[10], e=0, o=0;
	
	printf("Enter 10 numbers:");
	
	for(int i=0; i<10; i++){
		scanf("%d",&arr[i]);
	}
	
	for(int i=0; i<10; i++){
		if(arr[i]%2==0){
			e++;
		}else{
			o++;
		}
	}
	printf("Even numbers: %d\n",e);
	printf("Odd numbers: %d",o);     
	
}