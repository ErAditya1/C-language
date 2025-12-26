//generate  fibonacci series upto n terms where value of n must be entered by users

// 0 1 1 2 3 5 8


#include<stdio.h>

void main(){
	int n, a=0, b=1, sum;
	printf("Enter terms of series:");
	scanf("%d",&n);
	
	printf("Fibonacci series till %d terms\n",n);
	
	printf("%d  %d  ", a, b);
	
	for(int i=0; i<n-2;i++){
		sum = a+b;
		a=b;
		b=sum;
		printf("%d  ",b);
	}

}
  