/*
Salary calculation

Input basic salary

Basic Salary   HRA       DA

1-4k           10%       50%
4001-8000      15%       60%
8001-12000      20%       70%
> 12000         25%       80%

*/

#include<stdio.h>
#include<conio.h>
int main(){
	
	float bs,gs;
	printf("Enter basic salary: ");
	scanf("%f",&bs);
//	printf("%f",bs);
	
	if(bs<0){
		printf("Invalid salary input");
		return 1;
	}
	else if( bs<=4000){
		
		gs = bs + (bs*10/100) + (bs*50/100);
		
		
	}else if(bs<8000){
		
       	gs= bs+ bs*15/100 + bs*60/100;
		
       	
	}
	else if (bs<=12000){
		
		gs= bs+ bs*20/100 + bs*70/100;
		
	}
	else {
		
		gs= bs+ bs*25/100 + bs*80/100;
	}
	
	printf("Gross salary is: %.2f",gs);
	
	return 0;
}