#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
    struct node* prev;
};
struct node* head=NULL;
void create( int data) {
    struct node* newnode=(struct node*)malloc(sizeof(struct node));
	if(head==NULL){
    	head=newnode;
    	newnode->next=NULL;
		newnode->prev=NULL;    	
	}
	else{
		struct node* ptr=head;
		while(ptr->next!=NULL){
			ptr=ptr->next;
		}
		ptr->next=newnode;
		newnode->next=NULL;
		newnode->prev=ptr;
	}
}

void print(struct node* head) {
    struct node* temp = head;
    if (temp == NULL) {
        printf("The list is empty.\n");
        return;
    }
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } 
    printf("NULL\n"); 
}
void del_from_end(struct node* head) {
	struct node* ptr=head;
	while(ptr->next->next!=NULL){
		 ptr=ptr->next;
	}
	struct node* temp=ptr->next;
	ptr->next=NULL;
	free(temp);
}
int main(){
	 create(1);
	 create(2);
	 create(3);
	 create(4);
	 print(head);
//	 del_from_end(head);
//	 printf("\n");
//	 print(head);
}

 
