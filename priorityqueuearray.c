#include <stdio.h>
#define SIZE 5

struct PQNode { 
    int data, priority; 
};

struct PQNode pq[SIZE];
int n = 0; // Tracks the current number of elements

void insert(int val, int p) {
    if (n == SIZE) { printf("Priority Queue is Full!\n"); return; }
    pq[n].data = val;
    pq[n].priority = p;
    n++;
}

struct PQNode deleteMax() {
    int max = 0;
    // Find the highest priority
    for(int i = 1; i < n; i++) {
        if(pq[i].priority > pq[max].priority) {
            max = i;
        }
    }
    
    struct PQNode t = pq[max];
    // Overwrite the deleted node with the very last element and shrink size
    pq[max] = pq[--n]; 
    return t;
}

void display() {
    if (n == 0) { printf("Priority Queue is Empty!\n"); return; }
    printf("PQ items: ");
    for (int i = 0; i < n; i++) {
        printf("[%d, P%d] ", pq[i].data, pq[i].priority);
    }
    printf("\n");
}

int main() {
    insert(10, 1); insert(20, 5); insert(30, 3);
    display();
    
    struct PQNode processed = deleteMax();
    printf("Processed highest priority item: Data %d (Priority %d)\n", processed.data, processed.priority);
    display();
    return 0;
}