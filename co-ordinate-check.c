// WAP a program to check a point in which co-ordinate 

#include<stdio.h>

int main (){
	int x,y;
	printf("Enter x axis: ");
	scanf("%d",&x);
	printf("Enter y axis: ");
	scanf("%d",&y);
	
	if(x>0 && y>0){
		printf("Point is in first co-ordinate");
	}
	else if(x<0&& y>0){
		printf("Point is in second co-ordinate");
	}else if(x<0&&y<0){
		printf("Point is in third co-ordinate");
	}else if(x>0 && y<0){
		printf("Point is in fourth co-ordinate");
	}else{
		printf("Point is on axis");
	}
	
	
	return 0;
}