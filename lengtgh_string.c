// WAp to count length of string without usint builin function

#include<stdio.h>

void main(){
	char str[100];
	int l=0;
	
	printf("Enter a string:");
	gets(str);
	
	for(int i=0; str[i]!= '\0';i++){
		l++;
	}
	printf("Length of string: %d",l);
}