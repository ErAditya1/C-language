// WAP  to create an arrey of 10 numbers and count positive negatiive and zero

#include<stdio.h>

void main(){
	int nums[10],p=0,n=0, z=0;
	printf("Enter 10 numbers:\n");
	for(int i=0;i<10;i++){
		scanf("%d",&nums[i]);
	}
	
	for(int i=0; i<10; i++){
		if(nums[i]<0){
			n++;;
		}else if(nums[i]>0){
			p++;
		}
		else{
			z++;
		}
	}
	
	printf("Positive: %d\n Negative: %d \n Zero : %d", p,n,z);
	
	
	
}