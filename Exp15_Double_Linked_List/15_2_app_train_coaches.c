#include <stdio.h>
#include <stdlib.h>
struct node { int c; struct node *prev, *next; } *head = NULL, *tail = NULL;

void addBeg(int x) {
    struct node *t = (struct node*)malloc(sizeof(struct node));
    t->c = x; t->prev = NULL; t->next = head;
    if (head) head->prev = t; else tail = t;
    head = t;
}
void addEnd(int x) {
    struct node *t = (struct node*)malloc(sizeof(struct node));
    t->c = x; t->next = NULL; t->prev = tail;
    if (tail) tail->next = t; else head = t;
    tail = t;
}
void delBeg() {
    if (!head) { printf("No Coaches Available\n"); return; }
    struct node *t = head; head = head->next;
    if (head) head->prev = NULL; else tail = NULL;
    free(t);
}
void show() {
    struct node *p = head; int cnt = 0;
    printf("Forward: ");
    while (p) { printf("%d ", p->c); cnt++; p = p->next; }
    printf("\nReverse: ");
    p = tail;
    while (p) { printf("%d ", p->c); p = p->prev; }
    printf("\nTotal coaches: %d\n", cnt);
}
int main() {
    addEnd(101); addEnd(102); addBeg(100); show();
    delBeg(); show();
    return 0;
}
