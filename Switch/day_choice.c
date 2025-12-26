// WAP to input day number and print day

#include<stdio.h>

void main(){
	int ch;
	printf("Enter day number (1-7):");
	scanf("%d",&ch);
	switch(ch){
		
		case 1:
			printf("Monday");
			break;
		case 2:
			printf("Tuesday");
			break;
		case 3:
			printf("Wednesday");
			break;
		case 4:
			printf("Thursday");
			break;
		case 5:
			printf("Friday");
			break;
		case 6:
			printf("Saturday");
			break;
		case 7:
			printf("Sunday");
			break;
		default:
			printf("Envalid day number");
	}
}