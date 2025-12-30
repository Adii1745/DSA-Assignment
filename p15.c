#include <stdio.h>

struct Sparse {
    int row, col, value;
};

int main() {
    int rows = 4, cols = 5;
    int mat[4][5] = {
        {0, 0, 3, 0, 0},
        {0, 0, 0, 0, 0},
        {5, 0, 0, 0, 0},
        {0, 2, 0, 0, 0}
    };
    
    struct Sparse sparse[10];
    int k = 0;
    sparse[k].row = rows; sparse[k].col = cols; sparse[k++].value = 0; // header
    
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            if(mat[i][j] != 0) {
                sparse[k].row = i;
                sparse[k].col = j;
                sparse[k].value = mat[i][j];
                k++;
            }
        }
    }
    sparse[0].value = k-1; // number of non-zero
    
    printf("Row Col Value\n");
    for(int i = 0; i < k; i++) {
        printf("%d   %d   %d\n", sparse[i].row, sparse[i].col, sparse[i].value);
    }
    return 0;
}