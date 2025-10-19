#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
    struct node* prev;
};

struct node* head = NULL;

int liklen(struct node* head) {
    int len = 0;
    struct node* temp = head;
    while (temp != NULL) {
        len++;
        temp = temp->next;
    }
    return len;
}

void createpos(int pos, int val) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = NULL;
    newnode->prev = NULL;

    if (head == NULL) {
        head = newnode;
    } else if (pos == 1) {
        newnode->next = head;
        head->prev = newnode;
        head = newnode;
    } else if (pos == liklen(head) + 1) {
        struct node* ptr = head;
        while (ptr->next != NULL) {
            ptr = ptr->next;
        }
        ptr->next = newnode;
        newnode->prev = ptr;
    } else {
        struct node* ptr = head;
        int i = 1;
        while (ptr != NULL && i < pos - 1) {
            ptr = ptr->next;
            i++;
        }
        if (ptr != NULL) {
            newnode->next = ptr->next;
            if (ptr->next != NULL) {
                ptr->next->prev = newnode;
            }
            ptr->next = newnode;
            newnode->prev = ptr;
        } else {
            printf("Invalid position\n");
        }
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
struct node* delfrombeg(int pos){
	//del from beg
		struct node* temp=head->next;
		head=temp;
		return head;
	}
struct node* delfromend(){
	struct node* ptr=head;
	while(ptr->next->next!=NULL){
		ptr=ptr->next;
		
}
	ptr->next=NULL;
	return head;
	
	}
struct node* delfrompos(int pos){
	struct node* ptr=head;
	for (int a = 1; a < pos && ptr != NULL; a++) {
        ptr = ptr->next;
    }
    if (ptr == NULL) {
        printf("Invalid position\n");
        return head;
    }
	struct node* temp=ptr->next;
	ptr->next=temp->next;
	free(temp);
	return head;
	}
int main() {
    int ch;
    do {
        printf("\nPress 1: Insert at beginning\n");
        printf("Press 2: Insert at end\n");
        printf("Press 3: Insert at position\n");
        printf("Press 4: Length of list\n");
        printf("Press 6: Deletion at beg\n");
        printf("Press 7: Deletion at end\n");
        printf("Press 8: Deletion at pos\n");
        printf("Press 5: Print list\n");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter the value to insert: ");
                int ans;
                scanf("%d", &ans);
                createpos(1, ans);
                break;
            case 2:
                printf("Enter the value to insert: ");
                scanf("%d", &ans);
                createpos(liklen(head) + 1, ans);
                break;
            case 3:
                printf("Enter the value and position to insert: ");
                int pos;
                scanf("%d %d", &ans, &pos);
                createpos(pos, ans);
                break;
            case 4:
                printf("Length of the list: %d\n", liklen(head));
                break;
            case 5:
                print(head);
                break;
            case 6:
                delfrombeg(0);
                break;
            case 7:
                delfromend();
                break;
            case 8:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                delfrompos(pos);
                break;
        }
    } while (ch != 0);

    return 0;
}