// to print odd numbers in given range

#include<stdio.h>

void main(){
	int l,u;
	printf("Enter lower and upper limit:");
	scanf("%d %d",&l,&u);
	
	for(int i=l;i<=u; i++){
		
		if(i%2!=0){
			printf("%d  ",i);
		}
	}
	
	
}