// WAP tp print even numbers from 1-100

#include<stdio.h>

void main(){
	int lower,upper;
	printf("Enter lower limit: ");
	scanf("%d",&lower);
	printf("Enter upper limit:");
	scanf("%d",&upper);
	printf("Even number from %d to %d\n",lower,upper);
	for(int i=lower; i<=upper; i++){
		if(i%2==0){
			printf("%d\t",i);
		}
	}
}