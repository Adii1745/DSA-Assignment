#include <stdio.h>

int main() {
    int a = 5;
    printf("Original a: %d\n", a);
    
    printf("Pre-decrement (--a): %d\n", --a);  // a becomes 4, prints 4
    printf("After pre: a = %d\n", a);
    
    printf("Post-decrement (a--): %d\n", a--); // prints 4, then a becomes 3
    printf("After post: a = %d\n", a);
    
    return 0;
}