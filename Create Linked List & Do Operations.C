#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL, *newnode, *temp, *prevnode, *nextnode, *currentnode;

void create() {
    int choice = 1;
    while (choice) {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter Data: ");
        scanf("%d", &newnode->data);
        newnode->next = NULL;
        if (head == NULL) {
            head = temp = newnode;
        } else {
            temp->next = newnode;
            temp = newnode;
        }
        printf("Do you want to continue? (1 for Yes, 0 for No): ");
        scanf("%d", &choice);
    }
}

void show() {
    struct node *temp = head;
    while (temp != NULL) { 
        printf("%d --> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void insert_at_beg(){
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter Data to insert :- ");
    scanf("%d",&newnode->data);
    newnode->next = head;
    head = newnode;
    printf("After inserting at beginning of node :-\n");
    show();
}

void insert_at_end(){
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter Data to insert :- ");
    scanf("%d",&newnode->data); 
    newnode->next=NULL;
    temp = head;
    while (temp->next!=NULL){
        temp = temp->next;
    }
    temp->next=newnode;
    printf("After inserting at end of node :-\n");
    show();
}

void insert_at_pos(){
    int pos, i=1;
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Which Position you want to insert :- ");
    scanf("%d",&pos);
    printf("Enter Data to insert :- ");
    scanf("%d",&newnode->data);
    temp = head; 
    while (i<pos-1){
        temp = temp->next;
        i += 1;
    }
    nextnode = temp->next;
    newnode->next = nextnode;
    temp->next = newnode;
    printf("After inserting at %d position of node :-\n",pos);
    show();
}

void delete_at_beg(){
    temp = head;
    head = head->next;
    free(temp);
    printf("After deleting at beginning of node :-\n");
    show();
}

void delete_at_end(){
    temp = head;
    while(temp->next!=NULL){
        prevnode = temp;
        temp = temp->next;
    }
    prevnode -> next = NULL;
    free(temp);
    printf("After deleting at ending of node :-\n");
    show();
}

void delete_at_pos(){
    int pos,i=1;
    printf("Enter Position :- ");
    scanf("%d",&pos);
    temp = head;
    while(i<pos-1){
        temp = temp->next;
        i++;
    }
    nextnode = temp->next;
    temp->next = nextnode->next;
    free(nextnode);
    printf("After deleting at %d position of node :-\n",pos);
    show();
}

void reverse(){
    struct node *prevnode = NULL, *currentnode = head, *nextnode = head;
    while (nextnode != 0){
        nextnode = nextnode -> next;
        currentnode -> next = prevnode;
        prevnode = currentnode;
        currentnode = nextnode;
    }
    head = prevnode;
    show();
}

void sort(){
    struct node *ptr = head, *cpt;
    int temp;
    while (ptr -> next != NULL){
        cpt = ptr -> next;
        while (cpt != NULL){
            if(ptr -> data > cpt -> data){
                temp = ptr -> data;
                ptr -> data = cpt -> data;
                cpt -> data = temp;
            }
            cpt = cpt -> next;
        }
        ptr = ptr -> next;
    }
    show();
}

int main() {
    int choose;
    create();
    printf("Linked List :-\n");
    show();
    printf("\n");
    printf("The Modifications you can do are \n");
    printf("1 : Insert at Beg, 2 : Insert at End, 3 : Insert at any Position, 4 : Delete at Beg, 5 : Delete at End, 6 : Delete at any Position, 7 : Sorting, 8 : Reverse");
    printf("\n");
    printf("\nWhat Modifications you want to do :- ");
    scanf("%d",&choose);
    switch (choose) {
        case 1:
            insert_at_beg();
            break;
        case 2:
            insert_at_end();
            break;
        case 3:
            insert_at_pos();
            break;
        case 4:
            delete_at_beg();
            break;
        case 5:
            delete_at_end();
            break;
        case 6:
            delete_at_pos();
            break;
        case 7:
            sort();
            break;
        case 8:
            reverse();
            break;
        default:
            break;
    }
    return 0;
}