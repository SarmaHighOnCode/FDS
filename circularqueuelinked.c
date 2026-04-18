#include <stdio.h>
#include <stdlib.h>

struct node { 
    int data; 
    struct node *next; 
};
struct node *front = NULL, *rear = NULL;

void enqueue(int value) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = value; 
    newNode->next = NULL;
    if (front == NULL) {
        front = rear = newNode;
        rear->next = front; // Circular link
    } else {
        rear->next = newNode;
        rear = newNode;
        rear->next = front; // Circular link
    }
}

void dequeue() {
    if (front == NULL) { 
        printf("Queue is Empty\n"); 
        return; 
    }
    if (front == rear) {
        free(front);
        front = rear = NULL;
    } else {
        struct node *temp = front;
        front = front->next;
        rear->next = front;
        free(temp);
    }
}

void display() {
    if (front == NULL) { 
        printf("Queue is Empty\n"); 
        return; 
    }
    struct node *temp = front;
    printf("Circular Queue: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != front);
    printf("\n");
}

int main() {
    enqueue(10); enqueue(20); enqueue(30);
    display(); 
    dequeue(); 
    display();
    return 0;
}