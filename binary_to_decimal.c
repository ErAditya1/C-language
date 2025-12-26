// WAp to convert a binary number to its decimal equivalent

#include<stdio.h>
#include<math.h>
void main(){
	int bin, deci=0, i=0,r;
	printf("Enter binary number: ");
	scanf("%d",&bin);
	
	while(bin!=0){
		r=bin%10;
		
		bin=bin/10;
		
		deci = deci+ (r* pow(2, i));
		
		i++;
	}
	 printf("Decimal equivalent: %d\n", deci);
}