#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; } *front = NULL, *rear = NULL;

void insert(int value) {
    struct Node *n = (struct Node*)malloc(sizeof(struct Node));
    n->data = value; n->next = NULL;
    if (!front) front = rear = n;
    else { rear->next = n; rear = n; }
}
void del() {
    if (!front) printf("Queue is Empty\n");
    else {
        struct Node *t = front;
        printf("Deleted: %d\n", t->data);
        front = front->next;
        if (!front) rear = NULL;
        free(t);
    }
}
void display() {
    struct Node *t = front;
    if (!t) { printf("Queue is Empty\n"); return; }
    while (t) { printf("%d->", t->data); t = t->next; }
    printf("NULL\n");
}
int main() {
    int ch, val;
    while (1) {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) { scanf("%d", &val); insert(val); }
        else if (ch == 2) del();
        else if (ch == 3) display();
        else if (ch == 4) break;
    }
    return 0;
}
