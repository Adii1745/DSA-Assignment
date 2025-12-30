#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

void DFS(struct Node* root) {
    if(root == NULL) return;
    printf("%d ", root->data);
    DFS(root->left);
    DFS(root->right);
}

int main() {
    // Create sample tree
    struct Node* root = (struct Node*)malloc(sizeof(struct Node));
    root->data = 1;
    root->left = root->right = NULL;
    // add children...
    DFS(root);
    return 0;
}