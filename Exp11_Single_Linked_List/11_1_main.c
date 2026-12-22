#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *next; } *start = NULL;

void create(int x) {
    struct node *t = (struct node*)malloc(sizeof(struct node));
    t->data = x; t->next = NULL; start = t;
}
void display() {
    struct node *p = start;
    while (p != NULL) { printf("%d->", p->data); p = p->next; }
    printf("End of list\n");
}
void insert_beg(int x) {
    struct node *t = (struct node*)malloc(sizeof(struct node));
    t->data = x; t->next = start; start = t;
}
void insert_end(int x) {
    struct node *p = start, *t = (struct node*)malloc(sizeof(struct node));
    t->data = x; t->next = NULL;
    while (p->next != NULL) p = p->next;
    p->next = t;
}
void insert_mid(int x, int pos) {
    struct node *p = start, *t = (struct node*)malloc(sizeof(struct node));
    for (int i = 1; i < pos; i++) p = p->next;
    t->data = x; t->next = p->next; p->next = t;
}
void delete_beg() {
    struct node *p = start; start = start->next; free(p);
}
void delete_end() {
    struct node *p = start, *q = NULL;
    while (p->next != NULL) { q = p; p = p->next; }
    q->next = NULL; free(p);
}
void count() {
    int c = 0; struct node *p = start;
    while (p != NULL) { c++; p = p->next; }
    printf("Number of Nodes: %d\n", c);
}
void search(int x) {
    struct node *p = start;
    while (p != NULL) {
        if (p->data == x) { printf("Element found\n"); return; }
        p = p->next;
    }
    printf("Element not found\n");
}
int main() {
    create(10); display();
    insert_beg(20); insert_beg(99); display();
    insert_end(500); display();
    insert_mid(40, 2); display();
    delete_beg(); display();
    delete_end(); display();
    count();
    search(100);
    return 0;
}
