#include <stdio.h>
#include <stdlib.h>

int main() {
    int n = 5;
    
    int *m = (int*)malloc(n * sizeof(int));
    printf("malloc values (junk):\n");
    for(int i = 0; i < n; i++) printf("%d ", m[i]);
    printf("\n");
    
    int *c = (int*)calloc(n, sizeof(int));
    printf("calloc values (zero):\n");
    for(int i = 0; i < n; i++) printf("%d ", c[i]);
    printf("\n");
    
    free(m); free(c);
    return 0;
}