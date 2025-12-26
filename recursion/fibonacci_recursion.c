// WAP to generate fibonacci series using recursion

#include<stdio.h>

int fibonacci(int n){
	
	printf("h1\n");
	
	if(n==0){
		return 0;
	}else if(n==1){
		return 1;
	}else{
		return fibonacci(n-1)+fibonacci(n-2);
	}
	
	
}

void main(){
	int n;
	printf("Enter how many terms you want in series:");
	scanf("%d",&n);
	
	for(int i=0; i<n; i++){
		printf("%d  ",fibonacci(i));
		
	}
	
}