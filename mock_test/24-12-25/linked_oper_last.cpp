// WAp to create a linkedlist  and perform insert as last node delete as last node and traverse


#include<stdio.h>
#include<stdlib.h>

int main(){
	int ch=0,item;
	
	struct node{
		int data;
		node *next;
	};
	node *start=NULL, *newnode, *ptr;
	
	
	while(ch!=4){
		printf("1-> Insert node\n");
		printf("2-> Delete node\n");
		printf("3-> Traverse \n");
		printf("4-> Exit program\n");
		scanf("%d",&ch);
		
		switch(ch){
			case 1:{
				// insert
				newnode= (node *)malloc(sizeof(node));
				printf("Enter data:");
				scanf("%d",&item);
				newnode->data=item;
				newnode->next=NULL;
				ptr= start;
				if(ptr==NULL){
					start= newnode;
				}else{
					while(ptr->next!=NULL){
						ptr=ptr->next;
					}
					ptr->next=newnode;
				}
				
				break;
			}
			case 2:{
				// delete
				node *delnode;
			
				ptr= start;
				if(ptr==NULL){
					printf("List is Empty:\n");
				}else if(ptr->next==NULL){
					printf("Deleted node: %d\n",ptr->data);
					start=NULL;
					free(ptr);
				}else{
					while(ptr->next->next!=NULL){
						ptr=ptr->next;
					}
					delnode=ptr->next;
					ptr->next=NULL;
					printf("Deleted node: %d\n",delnode->data);
					free(delnode);
				}
				
				break;
			}
			case 3:{
				// traverse
				ptr=start;
				if(ptr==NULL){
					printf("No element:\n");
				}
				else{
					while(ptr!=NULL){
						printf("%d >> ",ptr->data);
						ptr=ptr->next;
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
	