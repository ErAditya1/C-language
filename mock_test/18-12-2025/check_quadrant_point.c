// 11. WAP to take coardinates of a point as input and check its quardrant



#include<stdio.h>

void main(){
	int x, y;
	printf("Enter two coardinates:");
	scanf("%d%d",&x,&y);
	
	if(x>0 &&y>0){
		printf("First quardrant");
	}
	else if(x<0 &&y>0){
		printf("Second quardrant");
	}
	else if(x<0 &&y<0){
		printf("First quardrant");
	}
	else if(x>0 &&y<0){
		printf("First quardrant");
	}
	else{
		printf("Points on any axys");
	}
	
}