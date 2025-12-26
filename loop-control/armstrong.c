//WAp to check given number is arstron g or not

#include<stdio.h>
#include<math.h>



void main(){
	int n,count=0,d, newNum=0;
	printf("Enter number to check armstrong:");
	scanf("%d",&n);
	
	int temp = n;
	while(temp>0){
		count++;
		temp=temp/10;
		
	}
	
	temp=n;
	
	while(temp>0){
		
		d= temp%10;
		newNum = newNum+ pow(d,count);
		temp=temp/10;
		
	}
	
	if(newNum==n){
		printf("Armstrong number");
	}else{
		printf("Not an Armstrong number");
		
	}
	
	
	
	
}