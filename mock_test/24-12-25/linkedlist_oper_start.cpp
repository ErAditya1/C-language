// WAp to perform insert as first, delete as first node and traverse in linked list

#include<stdio.h>
#include<stdlib.h>

int main(){
	
	struct node{
		int data;
		node *next;
	};
	node *start=NULL, *newnode, *ptr; 
	
	int item, ch=0;
	
	while(ch!=4){
		printf("1->Insert Element\n");
		printf("2->Delete Element\n");
		printf("3->Traverse Elements\n");
		printf("4->Exit Program\n");
		scanf("%d",&ch);
		
		
		switch(ch){
			case 1:{
				// insert
				printf("Enter Data:");
				scanf("%d",&item);
				newnode = (node *)malloc(sizeof(node));
				
				newnode->next=start;
				newnode->data=item;
				
				start=newnode;
				
				
				
				
				break;
			}
			case 2:{
				// delete
				
				node * delnode;
				if(start==NULL){
					printf("List is underflow?\n");
				}else{
					delnode= start;
					printf("Deleted element is: %d\n",start->data);
					start= start->next;
					free(delnode);
				}
				
				break;
			}
			case 3:{
				//traverse 
				ptr=start;
				if(ptr==NULL){
					printf("Linkedlist is empty?\n");
				}else{
					
					printf("Elements of Linkedlis:\n");
					while(ptr!=NULL){
						printf("%d >> ",ptr->data);
						ptr=ptr->next;
					}
					printf("\n");
				}
				break;
			}
			case 4:{
				//exit
				break;
			}
			
		}
	}
	
}