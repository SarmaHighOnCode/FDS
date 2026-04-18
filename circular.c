#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

void insertAtStart(int data, struct Node **head) {
    struct Node *newnode = malloc(sizeof(struct Node));
    newnode->data = data;

    if (*head == NULL) {
        newnode->next = newnode; // Points to itself
        *head = newnode;
        return;
    }

    // To insert at start, we must find the tail to update its next pointer
    struct Node *temp = *head;
    while (temp->next != *head) {
        temp = temp->next;
    }

    newnode->next = *head;
    temp->next = newnode; // Tail now points to the new head
    *head = newnode;
}

void insertAtEND(int data, struct Node **head) {
    struct Node *newnode = malloc(sizeof(struct Node));
    newnode->data = data;

    if (*head == NULL) {
        newnode->next = newnode;
        *head = newnode;
        return;
    }

    struct Node *temp = *head;
    while (temp->next != *head) {
        temp = temp->next;
    }

    temp->next = newnode;
    newnode->next = *head; // Link back to head
}

void display(struct Node *head) {
    if (head == NULL) return;

    struct Node *temp = head;
    printf("Circular List: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head); // Stop when we loop back to head
    printf("(Back to Head: %d)\n", head->data);
}

void deleteAtFront(struct Node **head) {
    if (*head == NULL) return;

    struct Node *temp = *head;
    
    // Case 1: Only one node
    if (temp->next == *head) {
        free(temp);
        *head = NULL;
        return;
    }

    // Find tail to update its pointer
    struct Node *tail = *head;
    while (tail->next != *head) {
        tail = tail->next;
    }

    struct Node *old = *head;
    *head = (*head)->next;
    tail->next = *head; // Tail now points to the new head
    
    free(old);
}

void deleteAtEnd(struct Node **head) {
    if (*head == NULL) return;

    struct Node *temp = *head;

    if (temp->next == *head) {
        free(temp);
        *head = NULL;
        return;
    }

    // Find the second-to-last node
    while (temp->next->next != *head) {
        temp = temp->next;
    }

    struct Node *old = temp->next;
    temp->next = *head; // Link second-to-last back to head
    free(old);
}

int main() {
    struct Node *head = NULL;

    insertAtEND(10, &head);
    insertAtEND(20, &head);
    insertAtEND(30, &head);
    insertAtStart(5, &head);

    display(head);

    deleteAtFront(&head);
    printf("After deleting front:\n");
    display(head);

    deleteAtEnd(&head);
    printf("After deleting end:\n");
    display(head);

    return 0;
}