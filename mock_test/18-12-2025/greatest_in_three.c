// 1. WAp to find gratest number in three un equla number
#include<stdio.h>

void main(){
    int a,b,c;
    printf("Enter three un equal numbers:");
    scanf("%d %d %d",&a,&b, &c);

    if(a>b && a>c){
        printf("Greates number is: %d",a);
    }else if(b>a && b>c){
        printf("Greatest number is: %d",b);
    }else{
        printf("Greatest number is : %d",c);
    }

}