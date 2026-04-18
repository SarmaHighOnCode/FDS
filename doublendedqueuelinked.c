#include <stdio.h>
#include <stdlib.h>

struct node { 
    int data; 
    struct node *prev, *next; 
};
struct node *front = NULL, *rear = NULL;

void insertFront(int x) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = x;
    if (front == NULL) {
        newNode->prev = newNode->next = NULL;
        front = rear = newNode;
    } else {
        newNode->next = front; 
        newNode->prev = NULL;
        front->prev = newNode; 
        front = newNode;
    }
}

void insertRear(int x) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = x;
    if (rear == NULL) {
        newNode->prev = newNode->next = NULL;
        front = rear = newNode;
    } else {
        newNode->prev = rear; 
        newNode->next = NULL;
        rear->next = newNode; 
        rear = newNode;
    }
}

void deleteFront() {
    if (front == NULL) { printf("Deque is Empty\n"); return; }
    struct node *temp = front;
    if (front == rear) { 
        front = rear = NULL; 
    } else { 
        front = front->next; 
        front->prev = NULL; 
    }
    free(temp);
}

void deleteRear() {
    if (rear == NULL) { printf("Deque is Empty\n"); return; }
    struct node *temp = rear;
    if (front == rear) { 
        front = rear = NULL; 
    } else { 
        rear = rear->prev; 
        rear->next = NULL; 
    }
    free(temp);
}

void display() {
    struct node *temp = front;
    if (temp == NULL) { printf("Deque is Empty\n"); return; }
    printf("Deque elements: ");
    while (temp != NULL) { 
        printf("%d <-> ", temp->data); 
        temp = temp->next; 
    }
    printf("NULL\n");
}

int main() {
    insertFront(10); insertFront(20); insertRear(30); insertRear(40);
    display(); 
    deleteFront(); deleteRear(); 
    display();
    return 0;
}