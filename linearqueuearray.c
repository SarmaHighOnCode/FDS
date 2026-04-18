#include <stdio.h>
#define N 5

int queue[N];
int front = -1, rear = -1;

void enqueue(int x) {
    if (rear == N - 1) { 
        printf("Overflow\n"); 
    } else if (front == -1 && rear == -1) { 
        front = rear = 0; 
        queue[rear] = x; 
    } else { 
        rear++; 
        queue[rear] = x; 
    }
}

void dequeue() {
    if (front == -1 && rear == -1) { 
        printf("Underflow\n"); 
    } else if (front == rear) { 
        printf("Deleted: %d\n", queue[front]); 
        front = rear = -1; 
    } else { 
        printf("Deleted: %d\n", queue[front]); 
        front++; 
    }
}

void display() {
    if (front == -1 && rear == -1) { 
        printf("Queue is empty\n"); 
    } else {
        printf("Queue: ");
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

int main() {
    enqueue(10); enqueue(20); enqueue(30);
    display(); 
    dequeue(); 
    display();
    return 0;
}