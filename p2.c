#include <stdio.h>
#include <stdlib.h>

int main() {
    int x = 10;
    int *ptr = &x;
    
    printf("Value of x: %d\n", x);
    printf("Address of x (value of ptr): %p\n", (void*)ptr);
    printf("Address of ptr itself: %p\n", (void*)&ptr);
    
    return 0;
}