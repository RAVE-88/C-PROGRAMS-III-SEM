#include <stdio.h>
#include <stdlib.h>

// Define the structure for the linked list node
struct Node {
    int data;
    struct Node* next;
};
struct Node* head=NULL;
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));  
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        return NULL;
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void create( int data) {
    struct Node* newNode = createNode(data);
    if (head == NULL) {
        head = newNode;   
    } else {
        struct Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;  
        }
        temp->next = newNode;  
    }
}

void print(struct Node* head) {
    struct Node* temp = head;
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
	struct Node* ptr=head;
	while(ptr->next->next!=NULL){
		 ptr=ptr->next;
	}
	struct Node* temp=ptr->next;
	ptr->next=NULL;
	free(temp);
}
int main(){
	 create(1);
	 create(2);
	 create(3);
	 create(4);
	 print(head);
	 del_from_end(head);
	 printf("\n");
	 print(head);
}

 
