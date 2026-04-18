#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

void insertAtEND(int data, struct Node **head){

    struct Node *newnode  = malloc(sizeof(struct Node));

    newnode->data = data;
    newnode->next = NULL;

    // Case 1: If the list is empty, make the new node the head
    if (*head == NULL) {
        *head = newnode;
        return;
    }

    //Travesrse

    struct Node *temp = *head;

    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = newnode;


}

void insertAtStart(int data,struct Node **head){

    struct Node *newnode  = malloc(sizeof(struct Node));
    
    newnode->data = data;
    newnode->next = NULL;

    if (*head == NULL) {
        *head = newnode;
        return;
    }

    newnode->next = *head;

    *head = newnode;

}

void insertAtPosition(int data, struct Node **head, int index){
    struct Node *newnode  = malloc(sizeof(struct Node));

    newnode->data = data;
    newnode->next = NULL;

    // Case 1: If the list is empty, make the new node the head
    // if (*head == NULL) {
    //     *head = newnode;
    //     return;
    // }

    if (index == 0) {
        newnode->next = *head;
        *head = newnode;
        return;
    }

    int counter=0;
    
    struct Node *temp = *head;

    while(temp->next != NULL && counter <index-1){
        counter++;
        temp = temp->next;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

void display(struct Node *head){

    struct Node *temp = head;

    while(temp!= NULL){
        printf("%d -> ",temp->data);
        temp = temp->next;
    }
}

void deleteAtFront(struct Node **head){
    if (*head == NULL) return;

    struct Node *old = *head;
    *head = (*head)->next;

    free(old);
}

void deleteAtEnd(struct Node **head){

    if (*head == NULL) return;

    if ((*head)->next == NULL) {
        free(*head);
        *head = NULL;
        return;
    }

    struct Node *temp = *head;

    while(temp->next->next != NULL){
        temp = temp->next;
    }

    free(temp->next);
    temp->next = NULL;
}

void deleteAtIndex(struct Node **head, int index){

    if (*head == NULL) return; // 1. Empty check

    int counter = 0;
    // Special Case: Deleting the head
    if (index == 0) {
        deleteAtFront(head);
        return;
    }
    struct Node *temp = *head;

    while(temp->next !=NULL && counter < index-1){
        temp = temp->next;
        counter++;
    }
    struct Node *old = temp->next;

    temp->next = old->next;
    
    free(old);
}

int main(){

    struct Node *head = NULL;

    insertAtEND(20,&head);
    insertAtEND(30,&head);
    insertAtEND(40,&head);

    insertAtStart(35,&head);

    insertAtPosition(25,&head,2);

    display(head);

    return 0;
}
