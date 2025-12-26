// WAP to find area of rectangle using user defined function

#include<stdio.h>

void main(){
	
	// function declaration
	int area_rec(int, int);
	
	int l,b, area;
	printf("Enter length of rectangle: ");
	scanf("%d",&l);
	printf("Enter weidth of rectangle: ");
	scanf("%d",&b);
	
	// function calling
	
	area=area_rec(l,b);
	
	printf("Area of rectangle is: %d",area);
}


// function definition

int area_rec(int x, int y){
 	return x*y;
}

