#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* queue[100];
int front = -1, rear = -1;

void enqueue(struct Node* node) { queue[++rear] = node; }
struct Node* dequeue() { return queue[++front]; }

struct Node* createNode(int val) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = val;
    node->left = node->right = NULL;
    return node;
}

int main() {
    struct Node* root = createNode(1);
    enqueue(root);
    
    while(front < rear) {
        struct Node* temp = dequeue();
        // Example: add left and right
        temp->left = createNode(temp->data * 2);
        temp->right = createNode(temp->data * 2 + 1);
        enqueue(temp->left);
        enqueue(temp->right);
        if(rear - front > 5) break;  // limit size
    }
    
    // Simple print root
    printf("Root: %d\n", root->data);
    return 0;
}