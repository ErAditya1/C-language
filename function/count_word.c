// WAP to take input a sentence  and count words

#include<stdio.h>

void main(){
	int count =0;
	char str[500];
	
	printf("Enter a sentence:\n");
	gets(str);
	
	
	for(int i=0; str[i] !='\0' ; i++){
		
		if(str[i]==' ' && str[i+1]!=' '&& str[i+1]!='\0'){
			count = count+1;
		}
	}
	printf("Number of words in sentence is : %d", count);
}