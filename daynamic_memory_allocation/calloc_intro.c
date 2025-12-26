// WAp to demonstrate calloc() function

#include<stdio.h>
#include<stdlib.h>

void main(){
	int n;
	printf("How many numbers you want to enter:");
	scanf("%d",&n);
	
	int *arr;
	arr = (int *)calloc(sizeof(int),n);
	
//	printf("AAA: %u\n",arr);
//	printf("AAA>0: %u\n",&arr[0]);
//	printf("AAA>1: %u\n",&arr[1]);

	printf("Enter %d number: ",n);
	for(int i=0; i<n; i++){
		scanf("%d",&arr[i]);            
	}

	printf("Elements in arrey:\n");
	
	for(int i=0; i<n; i++){
		
		printf("%d\n",arr[i]);            
	}
	
	free(arr);	
}