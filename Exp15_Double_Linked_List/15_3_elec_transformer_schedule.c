#include <stdio.h>
#include <stdlib.h>
struct node { int id; struct node *prev, *next; } *head = NULL, *tail = NULL;

void add(int id) {
    struct node *t = (struct node*)malloc(sizeof(struct node));
    t->id = id; t->next = NULL; t->prev = tail;
    if (tail) tail->next = t; else head = t;
    tail = t;
}
int main() {
    int n, i, id;
    struct node *p;
    printf("Enter number of schedules: "); scanf("%d", &n);
    for (i = 0; i < n; i++) { scanf("%d", &id); add(id); }

    printf("Forward schedule: ");
    for (p = head; p; p = p->next) printf("T%d ", p->id);
    printf("\nReverse schedule: ");
    for (p = tail; p; p = p->prev) printf("T%d ", p->id);
    return 0;
}
