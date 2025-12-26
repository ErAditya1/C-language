// WAP to print series of even number in given range

#include<stdio.h>

void main(){
	int s, e;
	
	printf("Enter range:");
	scanf("%d %d",&s, &e);
	
	for(int i=s; i<=e; i++){
		if(i%2==0){
			printf("%d  ", i);
		}
	}
}