// QUE operation

#include<stdio.h>
#define N 5

int main(){
	int queue[N],ch=0;
	int front=-1;
	int rear=-1;
	
	while(ch!=4){
		printf("1-> Enqueue\n");
		printf("2-> Dequeue\n");
		printf("1-> Traverse\n");
		printf("4-> EXit\n");
		
		scanf("%d",&ch);
		
		switch(ch){
			case 1:{
				// insertion
				if((front==rear+1)||(front==0 && rear==N-1)){
					printf("Overflow?\n");
				}else {
					if(front==-1 && rear==-1){
						front=0;
						rear=0;
					}
					else if(rear==N-1){
						rear=0;
					}else {
						rear=rear+1;
					}
					printf("Eneter element:");
					scanf("%d",&queue[rear]);
				}
				
				break;
			}
			case 2:{
				
				if(front==-1){
					printf("Uderflow?\n");
				}else{
					if(front==rear){
						front=-1;
						rear=-1;
						
					}else if(front==N-1){
						printf("Deleted Element is: %d\n",queue[front]);
						front=0;
					}else{
						printf("Deleted Element is: %d\n",queue[front]);
						front=front+1;
					}
					
				}
				
				break;
			}
			case 3:{
				//traverse
			
				
				if(front==-1){
					printf("Queue is empty---\n");
				}else{
					if(front<=rear){
						for(int i=front; i<=rear; i++){
							printf("%d->",queue[i]);
						}
					}else{
						for(int i=front; i<=N-1; i++){
							printf("%d->",queue[i]);
						}
						for(int i=0; i<=rear; i++){
							printf("%d->",queue[i]);
						}
					}
					printf("\n");
				}
				break;
			}
			case 4:{
				// exit
				
				break;
			}	
					
	}
	
	
	
	}
	
	
	
	return 0;


}