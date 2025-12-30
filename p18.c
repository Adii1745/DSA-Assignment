#include <stdio.h>

int tree[100];  // 1-based indexing

void insert(int val, int index) {
    tree[index] = val;
}

void display(int n) {
    for(int i = 1; i <= n; i++) {
        printf("Node %d: %d (Left: %d, Right: %d)\n", i, tree[i],
               (2*i <= n ? tree[2*i] : -1),
               (2*i+1 <= n ? tree[2*i+1] : -1));
    }
}

int main() {
    int n = 7;
    for(int i = 1; i <= n; i++) tree[i] = i;
    display(n);
    return 0;
}