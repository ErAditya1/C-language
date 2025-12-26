// Write a program to find the valume of cubide using function

#include<stdio.h>

void main(){
	int volume(int, int, int);
	
	int l,b,h;
	
	printf("Enter length : ");
	scanf("%d",&l);
	printf("Enter width : ");
	scanf("%d",&b);
	printf("Enter height : ");
	scanf("%d",&h);
	
	printf("Valume of cubide is: %d", volume(l,b,h));
	
}

int volume(int x, int y, int z){
	return x*y*z;
}