#include<stdlib.h>
#include<stdio.h>
struct node{
	int data;
	struct node* next;
};
struct node* head=NULL;
struct node* createnode(int val){
	struct node* newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=val;
	if(head==NULL){
		head=newnode;
		newnode->next=NULL;
	}
	else{
		struct node* ptr=head;
		while(ptr->next!=NULL){
			ptr=ptr->next;
		}
		ptr->next=newnode;
		newnode->next=NULL;
	}
	return head;
}
void print(struct node* head){
	struct node* ptr=head;
	printf("\n");
	while(ptr!=NULL){
		printf("%d->",ptr->data);
		ptr=ptr->next;
	} 
	printf("NULL");
	
} 
int main(){
	struct node* create;
	int ch;
	printf("enter 1 for creating an 2 for printing:\n");
	scanf("%d",&ch);

	if(ch==1){
		while(ch==1){
			int val;
			printf("\nenter the value");
			scanf("%d",&val);
			create=createnode(val);
			printf("\npress 1 for continue and 2 for printing");
			scanf("%d",&ch);
		}
	}
	if(ch==2){
	print(head);
}
}