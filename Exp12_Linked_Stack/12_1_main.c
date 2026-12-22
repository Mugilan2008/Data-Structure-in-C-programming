#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *prv; } *top = NULL;

void push() {
    int x;
    struct node *t = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: "); scanf("%d", &x);
    t->data = x; t->prv = top; top = t;
    printf("Item inserted: %d\n", x);
}
void pop() {
    if (!top) printf("Stack is empty\n");
    else {
        struct node *p = top;
        printf("Item deleted: %d\n", p->data);
        top = top->prv; free(p);
    }
}
void display() {
    struct node *p = top;
    if (!p) printf("Stack is empty\n");
    while (p) { printf("%d\n", p->data); p = p->prv; }
}
int main() {
    int ch;
    while (1) {
        printf("\n1.Push 2.Pop 3.Display 4.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) push();
        else if (ch == 2) pop();
        else if (ch == 3) display();
        else if (ch == 4) break;
    }
    return 0;
}
