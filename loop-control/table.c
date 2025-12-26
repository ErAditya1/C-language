// input number and print table

#include <stdio.h>
void main(){
	int n,c=1;
	printf("Enter number to find table:");
	scanf("%d",&n);
	
	while(c<=10){
		printf("%d X %d = %d \n",n,c,n*c);
		c++;
	}
	
	
}