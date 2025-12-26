// store 10 numbers in array and then find sum iof then


#include<stdio.h>
void main(){
	printf("How many value you want to insert");
	int n;
	scanf("%d",&n);
	int arr[n],sum=0;
	printf("Enter %d numbers in array\n",n);
	for(int i=0; i<n; i++){
		scanf("%d",&arr[i]);	
	}
	
	for(int i =0; i<n; i++){
		sum = sum +arr[i];
	}
	printf("Sum is: %d",sum);
}