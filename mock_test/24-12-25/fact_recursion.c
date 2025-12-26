// WAP to find factorial of given number using recursion

#include<stdio.h>

int fact(int n){
	if(n==0|| n==1){
		return 1;
	}
	return n*fact(n-1);
}

int main(){
	int n;
	printf("Enter number to find to find factoral:");
	scanf("%d",&n);
	
	
	printf("Factorial: %d ",fact(n));
}