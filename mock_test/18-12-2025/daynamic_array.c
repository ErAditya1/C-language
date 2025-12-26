// WAp to creat a daynamic array byusing calloc() function. now store and display elements of array

#include<stdio.h>
#include<stdlib.h>

void main(){
	int *ptr;
	int s;
	printf("Enter number of element:");
	scanf("%d",&s);
	ptr= (int *)calloc(sizeof(int),s);
	
	printf("Enter %d elements:",s);
	
	for(int i=0; i<s; i++){
		scanf("%d",&ptr[i]);
	}
	printf("Elements of array:");
	for(int i=0; i<s; i++){
		printf("%d\n",ptr[i]);
	}
}