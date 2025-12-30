#include <stdio.h>

int main() {
    int a = 5;
    printf("Original a: %d\n", a);
    
    printf("Pre-increment (++a): %d\n", ++a);  // a becomes 6, prints 6
    printf("After pre: a = %d\n", a);
    
    printf("Post-increment (a++): %d\n", a++); // prints 6, then a becomes 7
    printf("After post: a = %d\n", a);
    
    return 0;
}