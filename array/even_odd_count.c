//WAP to store 10 niumbers in array now count even and odd

#include<stdio.h>
void main(){
	
	int arr[10],even=0, odd=0;
	printf("Enter 10 numbers in array\n");
	for(int i=0; i<10; i++){
		scanf("%d",&arr[i]);	
	}
	
	for(int i =0; i<10; i++){
		if(	arr[i]%2==0){
			even++;
		}else{
			odd++;
		}
	}
	printf("Even: %d\n Odd: %d",even,odd);
}