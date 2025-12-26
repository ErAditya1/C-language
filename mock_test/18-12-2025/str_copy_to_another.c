// WAP to copy one string to another without using built-in-function
#include<stdio.h>
void main(){
    char str1[100], str2[100];
    int i = 0;
    
    printf("Enter a string:\n");
    gets(str1);
    
    
    while(str1[i] != '\0'){
        str2[i] = str1[i];
        i++;
    }
    str2[i] = '\0'; 
    
    printf("Copied string is: %s\n", str2);
}