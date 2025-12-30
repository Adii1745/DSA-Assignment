#include <stdio.h>
#include <string.h>

void findPattern(char text[], char pat[]) {
    int n = strlen(text);
    int m = strlen(pat);
    int found = 0;
    
    for(int i = 0; i <= n - m; i++) {
        int j;
        for(j = 0; j < m; j++) {
            if(text[i + j] != pat[j]) break;
        }
        if(j == m) {
            printf("Pattern found at index %d\n", i);
            found = 1;
        }
    }
    if(!found) printf("Pattern not found\n");
}

int main() {
    char text[100], pat[50];
    printf("Enter text: ");
    gets(text);  // Note: gets is unsafe; use fgets in practice
    printf("Enter pattern: ");
    gets(pat);
    
    findPattern(text, pat);
    return 0;
}