// WAp to create a tree and traverse it in preorder, inorder, postorder

#include<stdio.h>
#include<stdlib.h>

// globle node

struct node{
	node *left;
	int data;
	node *right;
};

node * createNode(int value){
	node *newnode = (node *)malloc(sizeof(node));
	newnode->left=NULL;
	newnode->right=NULL;
	newnode->data= value;
	return newnode;
}


void preorder(node *root){
	if(root!=NULL){
		printf("%d  ",root->data);
		preorder(root->left);
		preorder(root->right);
	}
}

void inorder(node *root){
	if(root!=NULL){
		inorder(root->left);
		printf("%d  ",root->data);
		inorder(root->right);
	}
}
void postorder(node *root){
	if(root!=NULL){
	postorder(root->left);
	postorder(root->right);
	printf("%d  ",root->data);
}
}

node *insertNode(node *root, int value){
	
	if(root==NULL){
		return createNode(value);
	}
	
	else if(root->data>value){
		root->left= insertNode(root->left,value);
	}
	else if(root->data<value){
		root->right= insertNode(root->right,value);
	}else{
		printf("Duplicate node:\n");
	}
	
	return root;
}

int main(){
	int ch=0, item;
	node *root=NULL;
	
	while(ch!=5){
		printf("1-> Insert node\n");
		printf("2-> Preorder traversal\n");
		printf("3-> Inorder traversal\n");
		printf("4-> Postorder traversal\n");
		printf("5-> Exit Program\n");
		scanf("%d",&ch);
		
		switch(ch){
			case 1:{
				//insert element
				printf("Enter Element:");
				scanf("%d",&item);
				root=insertNode(root,item);
				
				break;
			}
			case 2:{
				// preorder traversal
				printf("Pre order traversal");
				preorder(root);
				printf("\n");
				break;
			}
			case 3:{
				// inorder traversal
				printf("In-Order Traversal:");
				inorder(root);
				printf("\n");
				break;
			}
			case 4:{
				// postrorder traversal
				printf("Post order traversal\n");
				postorder(root);
				printf("\n");
				break;
			}
			
		}
	}
	
}