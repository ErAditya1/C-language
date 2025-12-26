// WAp to create an array of 10 numbers by user input. now find sum and average of numbers

#include<stdio.h>


int sum_of_arr(int arr[10]){
	int sum =0;
	for(int i=0; i<10; i++){
		sum = sum+ arr[i];
	}
	return sum;
}

float avg_of_arr(int arr[10]){
	float sum =0;
	for(int i=0; i<10; i++){
		sum = sum+ arr[i];
	}
	return sum/10.0;
}

void main(){
	int arr[10];
//	creation of arrey
	printf("Entyer 10 numbers in atrrey");
	for(int i=0; i<10; i++){
		scanf("%d",&arr[i]);
	}
	
	printf("Sum is : %d and average is: %.2f",sum_of_arr(arr),avg_of_arr(arr) );
	
	
}