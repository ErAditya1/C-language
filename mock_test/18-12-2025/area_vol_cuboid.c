// WAP to create the functions volume() and surface_area() to find the volume and surface area of cuboid.

#include<stdio.h>

void volume(int l, int b, int h){
    int vol = l * b * h;
    printf("Volume of cuboid is: %d\n", vol);
}
void surface_area(int l, int b, int h){
    int sa = 2 * (l*b + b*h + h*l);
    printf("Surface area of cuboid is: %d\n", sa);
}

void main(){
    int length, breadth, height;
    
    printf("Enter length, breadth and height of cuboid:\n");
    scanf("%d %d %d", &length, &breadth, &height);
    
    volume(length, breadth, height);
    surface_area(length, breadth, height);
}
