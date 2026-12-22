#include <stdio.h>
#include <stdlib.h>
struct node { int num; struct node *prev, *next; } *front = NULL, *rear = NULL;

void insertFront(int x) {
    struct node *t = (struct node*)malloc(sizeof(struct node));
    t->num = x; t->prev = NULL; t->next = front;
    if (!front) front = rear = t;
    else { front->prev = t; front = t; }
}
void insertRear(int x) {
    struct node *t = (struct node*)malloc(sizeof(struct node));
    t->num = x; t->next = NULL; t->prev = rear;
    if (!rear) front = rear = t;
    else { rear->next = t; rear = t; }
}
void removeFront() {
    if (!front) { printf("Parking Empty\n"); return; }
    struct node *t = front;
    printf("Removed: %d\n", t->num);
    front = front->next;
    if (front) front->prev = NULL; else rear = NULL;
    free(t);
}
void removeRear() {
    if (!rear) { printf("Parking Empty\n"); return; }
    struct node *t = rear;
    printf("Removed: %d\n", t->num);
    rear = rear->prev;
    if (rear) rear->next = NULL; else front = NULL;
    free(t);
}
int main() {
    int ch, x;
    while (1) {
        printf("\n1.InFront 2.InRear 3.RemFront 4.RemRear 5.ShowEnds 6.Exit: ");
        scanf("%d", &ch);
        if (ch == 1) { scanf("%d", &x); insertFront(x); }
        else if (ch == 2) { scanf("%d", &x); insertRear(x); }
        else if (ch == 3) removeFront();
        else if (ch == 4) removeRear();
        else if (ch == 5) {
            if (!front) printf("Parking Empty\n");
            else printf("Front: %d Rear: %d\n", front->num, rear->num);
        } else break;
    }
    return 0;
}
