//3.  WAP to  vreate an array AR of 10 numbers by user input. now copy even numbers in EAR
//and odd numbers in OAR



#include<stdio.h>

void main(){
	int AR[10], p=0,n=0,z=0;

    int EAR[10], OAR[10];
	
	
	printf("Enter elements in array:\n");
	
	for(int i=0; i<10; i++){
		scanf("%d",&AR[i]);
	}

    
    for(int i=0; i<10; i++){
    	if(AR[i] % 2 == 0){
    		EAR[p] = AR[i];
    		p++;
            }
            else{
            	OAR[n] = AR[i];
            	n++;
            }
    }
    printf("Even array elements are:\n");
    for(int i=0; i<p; i++){
    	printf("%d\n",EAR[i]);
    }   
    printf("Odd array elements are:\n");
    for(int i=0; i<n; i++){
    	printf("%d\n",OAR[i]);
    }
	
}