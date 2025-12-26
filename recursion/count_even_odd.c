// WAP  to create an arrey of 10 numbers and count even and odd numbers

#include<stdio.h>

void main(){
	int nums[10],e=0,o=0;
	printf("Enter 10 numbers\n");
	for(int i=0;i<10;i++){
		scanf("%d",&nums[i]);
	}
	
	for(int i=0; i<10; i++){
		printf("%d",nums[i]);
		if(nums[i]%2==0){
			e++;
		}else{
			o++;
		}
	}
	
	printf("Even: %d\n Odd: %d",e,o);
}