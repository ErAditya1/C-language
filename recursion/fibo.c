// WAp to print fibonacci series using recursion
#include<stdio.h>
void main(){
	int fibo(int);
	int t;
	printf("Enter terms of fibonacci series:");
	scanf("%d",&t);
	for(int i=0; i<t; i++){
		printf("%d  ",fibo(i));
	}
}

int fibo(n){
	
	if(n<=1){
		return n;
	}
	return fibo(n-1) + fibo(n-2);
}