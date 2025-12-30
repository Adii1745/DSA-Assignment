#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

void insertFront(int x) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = x;
    newNode->next = head;
    head = newNode;
}

void deleteFront() {
    if(head == NULL) { printf("Empty\n"); return; }
    struct Node* temp = head;
    head = head->next;
    free(temp);
}

void traverse() {
    struct Node* temp = head;
    if(temp == NULL) { printf("Empty\n"); return; }
    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    insertFront(30);
    insertFront(20);
    insertFront(10);
    traverse();
    deleteFront();
    traverse();
    return 0;
}