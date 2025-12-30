#include <stdio.h>
#include <stdlib.h>

struct Term {
    int coeff;
    int exp;
    struct Term* next;
};

struct Term* poly = NULL;

void insertTerm(int c, int e) {
    struct Term* newTerm = (struct Term*)malloc(sizeof(struct Term));
    newTerm->coeff = c;
    newTerm->exp = e;
    newTerm->next = NULL;
    
    if(poly == NULL || poly->exp < e) {
        newTerm->next = poly;
        poly = newTerm;
    } else {
        struct Term* temp = poly;
        while(temp->next != NULL && temp->next->exp > e) temp = temp->next;
        newTerm->next = temp->next;
        temp->next = newTerm;
    }
}

void display() {
    struct Term* temp = poly;
    while(temp != NULL) {
        printf("%dx^%d ", temp->coeff, temp->exp);
        if(temp->next != NULL) printf("+ ");
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    insertTerm(5, 3);
    insertTerm(4, 1);
    insertTerm(2, 0);
    display();  // 5x^3 + 4x^1 + 2x^0
    return 0;
}