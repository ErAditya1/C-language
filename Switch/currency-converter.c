// WAP for currency converter doller to rupees & rupees to doller

#include<stdio.h>

void main(){
	int ch;
	float d,r;
	
	
	printf("1-> For dollar to rupees \n 2-> Rupees to dollar\n");
	scanf("%d",&ch);
	
	switch(ch){
		case 1:{
			printf("Enter currency in dollar:");
			scanf("%f",&d);
			
			r = d*86;
			printf("Currency in rupees: %.2f",r);
			break;
		}
		case 2:{
			printf("Enter currency in rupees:");
			scanf("%f",&r);
			
			d = r/86;
			printf("Currency in dollar: %.2f",d);
			
			break;
		}
		default:{
			printf("Envalid choice input");
			break;
		}
	}
	
	
	
}