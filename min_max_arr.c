//WAP to vreate an array by user input now find max and min number

#include<stdio.h>

void main(){
	
	int arr[10],min,max;
	
	printf("Enter 10 numbers: ");
	
	for(int i=0; i<10;i++){
		scanf("%d",&arr[i]);
	}
	min=arr[0];
	max=arr[0];
	for(int i=1; i<10; i++){
		if(arr[i]>max){
			max=arr[i];
		}
		if(min>arr[i]){
			min=arr[i];
		}
	}
	printf("Max num:%d\n",max);
	printf("Min num:%d",min);
	
}