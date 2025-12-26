// WAP to take a string as input. Now find length of string without using build in function

#include<stdio.h>
void main(){
    char str[100];
    int length = 0;
    
    printf("Enter a string:\n");
    gets(str);
    
    while(str[length] != '\0'){
        length++;
    }
    
    printf("Length of the string is: %d\n", length);
}