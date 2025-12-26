// WAp to find length of string using user defined function

#include<stdio.h>

void main(){
	int strLen(char *);
	
	char str[100];
	printf("Enter a sentence:");
	gets(str);
	
	printf("Length of string: %d", strLen(str));
		
}

int strLen(char *s){
	int count =0;
	while(*s!= '\0'){
		
		count++;
		s++;	
	}
	
	return count;
}       