// Temperature converter

#include<stdio.h>

void main(){
	
	int ch;
	float c,f;
	
	printf("1-> Celcious to fahrenheit\n 2-> fahrenheit to celcious \n ");
	scanf("%d",&ch);
	switch(ch){
		case 1:{
			
			printf("Enter temp in celcious");
			scanf("%f",&c);
			f= (9*c)/5+32;
			printf("Temp is in fahrenheit: %.2f",f);
			break;
		}
		case 2:{
			printf("Enter temp in fahrenheit");
			scanf("%f",&f);
			
			c=(f-32)*5/9;
			printf("Temp is in celcious: %.2f", c);
			break;
		}
		default:{
			printf("Envalid choice input");
			break;
		}
	}
	
}