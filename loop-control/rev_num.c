// reverse digits of number

#include <stdio.h>
void main(){
	int n,rev=0;
	printf("Enter number to get reverse:");
	scanf("%d",&n);
	while(n>0){
		rev=rev*10+(n%10);
		n=n/10;
	}
	printf("Reversed numver is: %d", rev);
}