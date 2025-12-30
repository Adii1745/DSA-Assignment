#include <stdio.h>
#include <stdlib.h>

// Node structure for Sparse Matrix
struct Node {
    int row;
    int col;
    int data;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int r, int c, int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->row = r;
    newNode->col = c;
    newNode->data = val;
    newNode->next = NULL;
    return newNode;
}

// Function to display the linked list representation
void displayList(struct Node* head) {
    struct Node* temp = head;
    printf("\nRow\tCol\tValue\n");
    printf("------------------------\n");
    while (temp != NULL) {
        printf("%d\t%d\t%d\n", temp->row, temp->col, temp->data);
        temp = temp->next;
    }
}

int main() {
    // Example 4x4 Sparse Matrix
    int matrix[4][4] = {
        {0, 0, 3, 0},
        {5, 0, 0, 0},
        {0, 0, 0, 0},
        {0, 2, 0, 6}
    };

    struct Node* head = NULL;
    struct Node* temp = NULL;

    // Traverse matrix to find non-zero elements
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (matrix[i][j] != 0) {
                struct Node* newNode = createNode(i, j, matrix[i][j]);
                if (head == NULL) {
                    head = newNode;
                    temp = head;
                } else {
                    temp->next = newNode;
                    temp = temp->next;
                }
            }
        }
    }

    printf("Sparse Matrix Linked List Representation:");
    displayList(head);

    return 0;
}