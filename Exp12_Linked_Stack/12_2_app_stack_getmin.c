#include <stdio.h>
#include <stdlib.h>
struct node { int val, min; struct node *next; } *top = NULL;

int main() {
    int q, op, x, i;
    scanf("%d", &q);
    for (i = 0; i < q; i++) {
        scanf("%d", &op);
        if (op == 1) {
            scanf("%d", &x);
            struct node *t = (struct node*)malloc(sizeof(struct node));
            t->val = x;
            t->min = (!top || x < top->min) ? x : top->min;
            t->next = top; top = t;
        } else if (op == 2) {
            if (!top) printf("Stack Underflow\n");
            else {
                struct node *p = top;
                printf("%d\n", p->val);
                top = top->next; free(p);
            }
        } else if (op == 3) {
            printf("%d\n", top ? top->val : -1);
        } else if (op == 4) {
            printf("%d\n", top ? top->min : -1);
        }
    }
    return 0;
}
