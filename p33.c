#include <stdio.h>

#define MAX 5  // Maximum size of the queue

int queue[MAX];
int front = -1;
int rear = -1;

// Check if queue is full
int isFull() {
    if ((rear + 1) % MAX == front) {
        return 1;
    }
    return 0;
}

// Check if queue is empty
int isEmpty() {
    if (front == -1) {
        return 1;
    }
    return 0;
}

// Add element to the queue
void enqueue(int value) {
    if (isFull()) {
        printf("Queue Overflow! Cannot insert %d\n", value);
    } else {
        if (front == -1) front = 0; // Initialize front if first element
        
        // Modulo division used here for circular wrap-around
        rear = (rear + 1) % MAX; 
        queue[rear] = value;
        printf("Inserted: %d (Rear is now %d)\n", value, rear);
    }
}

// Remove element from the queue
void dequeue() {
    if (isEmpty()) {
        printf("Queue Underflow! Nothing to delete.\n");
    } else {
        printf("Deleted: %d\n", queue[front]);
        
        if (front == rear) {
            // Queue has only one element, reset after deletion
            front = rear = -1;
        } else {
            // Modulo division used here for circular wrap-around
            front = (front + 1) % MAX;
        }
    }
}

// Display the queue elements
void display() {
    if (isEmpty()) {
        printf("Queue is Empty\n");
    } else {
        printf("Queue elements: ");
        int i = front;
        while (1) {
            printf("%d ", queue[i]);
            if (i == rear) break;
            i = (i + 1) % MAX;
        }
        printf("\n");
    }
}

int main() {
    // Testing the Circular Queue
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    
    display();

    enqueue(60); // Should trigger IsFull check

    dequeue();
    dequeue();
    
    printf("After deleting two elements:\n");
    display();

    printf("Adding 60 again to check wrap-around:\n");
    enqueue(60); 
    display();

    return 0;
}