// WAP to count positive , negative, zero


#include<stdio.h>

void main(){
	int arr[10], p=0,n=0,z=0;
	
	printf("Enter elements in array:\n");
	
	for(int i=0; i<10; i++){
		scanf("%d",&arr[i]);
	}
	for(int i=0; i<10; i++){
		if(arr[i]>0){
			p++;
		}else if(arr[i]==0){
			z++; 
		}else{
			n++;
		}
	}
	
	printf("Positive : %d\n",p);
	printf("Negative : %d\n",n);
	printf("Zero : %d\n",z);
}