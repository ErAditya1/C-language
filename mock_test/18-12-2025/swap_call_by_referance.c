// WAP to swap two number by call by referance

#include<stdio.h>


void swap(int *a, int *b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
void main(){
    int x, y;
    
    printf("Enter two numbers:\n");
    scanf("%d %d", &x, &y);
    
    printf("Before : x = %d, y = %d\n", x, y);
    
    swap(&x, &y);
    
    printf("After : x = %d, y = %d\n", x, y);
}

