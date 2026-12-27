#include<stdio.h>
#include<stdlib.h>
typedef struct node * treepointer;
typedef struct node {
int data;
treepointer leftchild,rightchild;
}node;
treepointer root=NULL,temp=NULL,newnode=NULL;
treepointer createnewnode(){

// create a new node	
newnode=(treepointer*)malloc(sizeof(treepointer));
if(newnode){
	if(root==NULL){
		root=newnode;
		newnode->leftchild=NULL;
		newnode->rightchild=NULL;
		printf("Tree root is createde\n");
		return;
	}
	else{
		newnode->leftchild=NULL;
		newnode->rightchild=NULL;
		return newnode;
	}
}
else{
	printf("Node creation failed!\n");
	return;
}

}
void preorder(treepointer p){        //recursive call
	if(p){                    
		printf("%c ",p->data);     // call by phase to phase
		preorder(p->leftchild);
		preorder(p->rightchild);
		
	}
}
void postorder (treepointer p){
	if(p){
		printf("%c ",p->data);
		postorder("p->leftchild");
		postorder("p->rightchild");
	}
}
	void main(){
		int choice;
		do{
			printf("\n1.create Binary tree\n");
			printf("\n2.exit the program\n");
			printf("Enter the choice\n");
			scanf("%d",&choice);
			switch(choice){
				case 1:
					createnewnode();// to create and call the function
					break;
				case 2:
				    preorder();
				   break;
				case 3:
				  postorder();
				    break;
				case 4:
					printf("Exit the program");break;
				default:
					printf("Enter the vaild choice");break;
			}
		}while(choice!=2);
	}
