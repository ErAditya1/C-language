/*

Electric city bill calcu;ator 

Unit          Bill/Unit

1-150      		2.40
151-300			3.00
more than 300   3.20


*/

#include<stdio.h>

void main(){
	int unit;
	float bill;
	
	printf("Enter number of unit:");
	scanf("%d",&unit);
	
	if(unit>1&&unit<=150){
		bill = unit*2.40;
	}else if(unit>150 && unit<=300){
		bill = (150*2.40)+(unit-150)*3.00;
	}else{
		bill = (150*2.40)+(150*3.00)+(unit-300)*3.20;
	}
	
	printf("Bill= %.2f\n",bill);
}