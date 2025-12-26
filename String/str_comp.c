// WAP to compare two strings without using strcmp

#include<stdio.h>

int main(){
	char str1[50], str2[50];
	int l1=0, l2=0, i;
	printf("Enter first string: ");
	gets(str1);
	printf("Enter Second string: ");
	gets(str2);

	for(i=0; str1[i] !='\0'; i++){
		l1++;
	}

	for(i=0; str2[i]!='\0'; i++){
		l2++;
	}
	
	if(l1!=l2){
		printf("Both strings are not equal");
		return 0;
	}
	
	for (i=0; i<l1; i++){
		if(str1[i]!= str2[i]){
			printf("Both strings are not equal");
			return 0;
		}
	}
	
	printf("Both strings are equal");
	
	
	
}