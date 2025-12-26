//  WAP to check given string is palindrom or not

#include<stdio.h>

void main(){
	
	int l=0, n;
	char str[100];
	
	printf("Enter a string to check palindrom:");
	gets(str);
	
	while(str[l]!='\0'){
		l++;
	}
	n=l-1;
	for(int i=0; i<l/2; i++,n--){
		if(str[i]!= str[n]){
			printf("Not palindrom");
			return;
		}
	}
	printf("Palindrom strings");
	
	
}

