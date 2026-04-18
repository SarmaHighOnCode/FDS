#include <stdio.h>
#define N 5

int deque[N];
int front = -1, rear = -1;

int isFull() { return ((front == 0 && rear == N-1) || (front == rear + 1)); }
int isEmpty() { return (front == -1); }

void enqueueFront(int x) {
    if (isFull()) { printf("Deque is Full\n"); return; }
    if (isEmpty()) { front = rear = 0; }
    else if (front == 0) { front = N - 1; }
    else { front--; }
    deque[front] = x;
}

void enqueueRear(int x) {
    if (isFull()) { printf("Deque is Full\n"); return; }
    if (isEmpty()) { front = rear = 0; }
    else if (rear == N - 1) { rear = 0; }
    else { rear++; }
    deque[rear] = x;
}

void dequeueFront() {
    if (isEmpty()) { printf("Deque is Empty\n"); return; }
    printf("Deleted Front: %d\n", deque[front]);
    if (front == rear) { front = rear = -1; }
    else if (front == N - 1) { front = 0; }
    else { front++; }
}

void dequeueRear() {
    if (isEmpty()) { printf("Deque is Empty\n"); return; }
    printf("Deleted Rear: %d\n", deque[rear]);
    if (front == rear) { front = rear = -1; }
    else if (rear == 0) { rear = N - 1; }
    else { rear--; }
}

void display() {
    if (isEmpty()) { printf("Deque is Empty\n"); return; }
    int i = front;
    printf("Deque elements: ");
    while (1) {
        printf("%d ", deque[i]);
        if (i == rear) break;
        i = (i + 1) % N;
    }
    printf("\n");
}

int main() {
    enqueueFront(10); enqueueFront(20); enqueueRear(30);
    display(); 
    dequeueRear(); dequeueFront(); 
    display();
    return 0;
}