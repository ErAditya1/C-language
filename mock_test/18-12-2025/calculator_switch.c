// WAP to make a simple calculator using switch

#include<stdio.h>

void main(){
    int ch;
    printf("1-> Enter for addition\n");
    printf("2-> Enter for subtraction\n");
    printf("3-> Enter for multiplication\n");
    printf("4-> Enter for devision\n");
    printf("5-> Enter for remainder\n");
    scanf("%d",&ch);
    
    int a, b, res;
    printf("Enter a:");
    scanf("%d",&a);
    printf("Enter b:");
    scanf("%d",&b);

    

    switch(ch){
        case 1:
            res=a+b;
            break;
        case 2:
            res=a-b;
            break;
        case 3:
            res= a*b;
            break;
        case 4:
            res= a/b;
            break;
        case 5: 
            res= a%b;
            break;
        default:
            printf("Envalid choice input\n");
            return;
    }
    printf("Result is: %d",res);

}