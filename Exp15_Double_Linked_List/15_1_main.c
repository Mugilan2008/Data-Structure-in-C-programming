#include <stdio.h>
#include <stdlib.h>
struct node { int info; struct node *prv, *nxt; } *start = NULL;

void insert_beg(int x) {
    struct node *t = (struct node*)malloc(sizeof(struct node));
    t->info = x; t->prv = NULL; t->nxt = start;
    if (start) start->prv = t;
    start = t;
}
void insert_end(int x) {
    struct node *t = (struct node*)malloc(sizeof(struct node)), *p = start;
    t->info = x; t->nxt = NULL;
    if (!start) { t->prv = NULL; start = t; return; }
    while (p->nxt) p = p->nxt;
    p->nxt = t; t->prv = p;
}
void delete_beg() {
    if (!start) return;
    struct node *p = start; start = start->nxt;
    if (start) start->prv = NULL;
    free(p);
}
void delete_end() {
    if (!start) return;
    struct node *p = start;
    while (p->nxt) p = p->nxt;
    if (p->prv) p->prv->nxt = NULL; else start = NULL;
    free(p);
}
void display() {
    struct node *p = start;
    while (p) { printf("%d->", p->info); p = p->nxt; }
    printf("NULL\n");
}
int main() {
    insert_end(10); insert_end(20); insert_end(30); display();
    insert_beg(5); display();
    delete_beg(); display();
    delete_end(); display();
    return 0;
}
