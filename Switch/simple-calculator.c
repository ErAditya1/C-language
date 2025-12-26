// WAP tp make a simple calculator using switch

#include<stdio.h>

void main(){
	int a,b,res,ch;
	printf("Enter first number:");
	scanf("%d",&a);
	printf("Enter second number:");
	scanf("%d",&b);
	
	printf("1-> Addition\n 2->Substraction\n 3-> Multiplication\n 4-> Devision \n");
	scanf("%d",&ch);
	
	switch(ch){
		case 1:
			res = a+b;
			printf(" Addition : %d",res);
			break;
		case 2:
			res = a-b;
			printf(" Subtraction : %d",res);
			break;
		case 3:
			res = a*b;
			printf(" Multiplication : %d",res);
			break;
		case 4:
			res = a/b;
			printf(" Devision : %d",res);
			break;
			
		default:
			printf("Envalid option input");
			return;
			
		
		

}}