#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;  // self-referential
};

int main() {
    struct Node* head = (struct Node*)malloc(sizeof(struct Node));
    head->data = 10;
    head->next = NULL;
    
    printf("Data: %d\n", head->data);
    printf("Next pointer: %p\n", (void*)head->next);
    
    free(head);
    return 0;
}