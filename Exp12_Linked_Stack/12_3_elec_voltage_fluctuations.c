#include <stdio.h>
#include <stdlib.h>
struct node { float v; struct node *next; } *top = NULL;

void push(float v) {
    struct node *t = (struct node*)malloc(sizeof(struct node));
    t->v = v; t->next = top; top = t;
}
void pop() {
    if (!top) printf("No fluctuations recorded\n");
    else {
        struct node *p = top;
        printf("Most recent fluctuation: %.2f V\n", p->v);
        top = top->next; free(p);
    }
}
int main() {
    int n, i; float v;
    printf("Enter number of readings: "); scanf("%d", &n);
    for (i = 0; i < n; i++) { scanf("%f", &v); push(v); }
    for (i = 0; i < n; i++) pop();
    return 0;
}
