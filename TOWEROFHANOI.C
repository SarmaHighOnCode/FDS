#include <stdio.h>

// Recursive function to solve Tower of Hanoi
void towerOfHanoi(int n, char from_rod, char to_rod, char aux_rod) {
    // Base Case: If there is only 1 disk left, simply move it.
    if (n == 1) {
        printf("Move disk 1 from rod %c to rod %c\n", from_rod, to_rod);
        return;
    }
    
    // Step 1: Move n-1 disks from Source to Auxiliary
    towerOfHanoi(n - 1, from_rod, aux_rod, to_rod);
    
    // Step 2: Move the nth largest disk from Source to Destination
    printf("Move disk %d from rod %c to rod %c\n", n, from_rod, to_rod);
    
    // Step 3: Move the n-1 disks from Auxiliary to Destination
    towerOfHanoi(n - 1, aux_rod, to_rod, from_rod);
}

int main() {
    int n = 3; // Number of disks
    // A = Source, C = Destination, B = Auxiliary
    towerOfHanoi(n, 'A', 'C', 'B'); 
    return 0;
}