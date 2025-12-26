// WAP to copy one string to another

#include<stdio.h>

void main(){
	void strCopy(char *, char *);
	
	char str[100];
	char str2[100];
	
	printf("Enter a sentence:");
	gets(str);
	strCopy(str, str2);
	printf("New string: %s",str2);
		
}

void strCopy(char *s, char *s2){
	while(*s != '\0'){
		*s2 = *s;
		s2++;
		s++;
	}
}