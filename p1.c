#include <stdio.h>
#include <stdlib.h>

int main() {
    int n = 5;
    int *ptr = (int*)malloc(n * sizeof(int));  // malloc - NOT initialized to 0
    
    printf("malloc values (junk expected):\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }
    printf("\n");
    
    free(ptr);
    return 0;
}