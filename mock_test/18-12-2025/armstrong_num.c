// WAP to check givenm  number ius armstrong are not


#include<stdio.h>
#include<math.h>

void main(){
	int num,count=0, sum=0,d;
	
	printf("Enter number:");
	scanf("%d",&num);
	
	int n=num;
	
	while(n>0){
		count++;
		n=n/10;
	}
	
	n= num;
	
	while(n>0){
		d=n%10;
		sum=sum+pow(d,count);
		n=n/10;
	}
	
	if(sum==num){
		printf("Armstrong number:");
	}else{
		printf("not a armostront");
	}
	
	
	
	
}