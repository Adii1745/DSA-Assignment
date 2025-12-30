#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 10000

// Array insertion (at beginning - shift)
void arrayInsert(int arr[], int *n, int val) {
    for(int i = *n; i > 0; i--) arr[i] = arr[i-1];
    arr[0] = val;
    (*n)++;
}

// Linked list node
struct Node {
    int data;
    struct Node* next;
};

int main() {
    clock_t start, end;
    int arr[SIZE+10];
    int n = SIZE;
    for(int i = 0; i < SIZE; i++) arr[i] = i;
    
    // Time array insertion at beginning
    start = clock();
    for(int i = 0; i < 100; i++) arrayInsert(arr, &n, 999);
    end = clock();
    printf("Array insertion time: %f sec\n", (double)(end-start)/CLOCKS_PER_SEC);
    
    // Linked list insertion at beginning
    struct Node* head = NULL;
    start = clock();
    for(int i = 0; i < 10000; i++) {
        struct Node* newNode = malloc(sizeof(struct Node));
        newNode->data = 999;
        newNode->next = head;
        head = newNode;
    }
    end = clock();
    printf("Linked list insertion time: %f sec\n", (double)(end-start)/CLOCKS_PER_SEC);
    
    return 0;
}