#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* queue[100];
int front = -1, rear = -1;

void enqueue(struct Node* n) { queue[++rear] = n; }
struct Node* dequeue() { return queue[++front]; }

void BFS(struct Node* root) {
    if(root == NULL) return;
    enqueue(root);
    while(front < rear) {
        struct Node* temp = dequeue();
        printf("%d ", temp->data);
        if(temp->left) enqueue(temp->left);
        if(temp->right) enqueue(temp->right);
    }
}

int main() {
    // sample tree
    struct Node* root = NULL; // create tree...
    BFS(root);
    return 0;
}