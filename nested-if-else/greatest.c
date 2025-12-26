// WAP to find greatest number in three unequal numbers
#include<stdio.h>

void main(){
    int a,b,c;
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    printf("Enter third number: ");
    scanf("%d",&c);

    if(a>b){
        if(a>c){
            printf("greatest number is: %d",a);
        }else {
            printf("Greatest number is: %d",b);
        }
    }else{
        if(b>c){
            printf("Greatest number is: %d",b);
        }else{
            printf("Greatest number is: %d",c);
        }
    }

}