//  WAP to take a string as input and count vowels in string






#include<stdio.h>

void main(){
	
	int vow=0;
	char str[100];
	printf("Enter a string:");
	gets(str);
	
	for(int i=0; str[i]!='\0'; i++){
		char c= str[i];
		if(c=='a' || c== 'e'|| c=='i'|| c=='o'|| c=='u'|| c=='A'|| c=='E'|| c=='I'|| c=='O'|| c=='U'){
			vow++;
		}
	}
	
	printf("Number of vowels: %d",vow);
	
}