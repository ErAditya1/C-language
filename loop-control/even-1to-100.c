// WAP tp print even numbers from 1-100

#include<stdio.h>

void main(){
	printf("Even number from 1 to 100\n");
	for(int i=1; i<=100; i++){
		if(i%2==0){
			printf("%d\t",i);
		}
	}
}