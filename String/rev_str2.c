// WAP to reverse a string without using built-in function

#include<stdio.h>
int main(){
	char str[50], rev[50];
	int i,l=0,n=0;
	
	printf("Enter a string to find reverse: ");
	gets(str);
//	finding length
	for(i=0; str[i] !='\0' ; i++){
		l++;
	}
	
	n=l-1;
	for (i=0;i<l;i++){
		rev[i] = str[n];
		
		n--;
	}
	rev[l] = '\0';
	
	printf("Reverse string := %s",rev);
	
	
}