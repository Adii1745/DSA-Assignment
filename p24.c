#include <stdio.h>
#include <stdlib.h>

// Define the structure for a binary tree node
struct Node {
    int data;
    struct Node *left, *right;
};

// Function to create a new node
struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

// Level Order Traversal function
void printLevelOrder(struct Node* root) {
    if (root == NULL) return;

    // Create a simple queue for nodes
    struct Node* queue[100]; 
    int head = 0, tail = 0;

    // Enqueue root
    queue[tail++] = root;

    while (head < tail) {
        // Dequeue node and print it
        struct Node* current = queue[head++];
        printf("%d ", current->data);

        // Enqueue left child
        if (current->left != NULL)
            queue[tail++] = current->left;

        // Enqueue right child
        if (current->right != NULL)
            queue[tail++] = current->right;
    }
}

int main() {
    // Constructing a sample tree
    //      1
    //     / \
    //    2   3
    //   / \
    //  4   5
    struct Node* root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->left->right = newNode(5);

    printf("Level Order Traversal: ");
    printLevelOrder(root);
    printf("\n");

    return 0;
}