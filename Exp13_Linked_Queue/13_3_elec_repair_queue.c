#include <stdio.h>
#include <stdlib.h>
struct node { int reqId; struct node *next; } *front = NULL, *rear = NULL;

void addReq(int id) {
    struct node *t = (struct node*)malloc(sizeof(struct node));
    t->reqId = id; t->next = NULL;
    if (!rear) front = rear = t;
    else { rear->next = t; rear = t; }
}
void handleReq() {
    if (!front) printf("No pending requests\n");
    else {
        struct node *t = front;
        printf("Handling request ID: %d\n", t->reqId);
        front = front->next;
        if (!front) rear = NULL;
        free(t);
    }
}
int main() {
    int n, i, id;
    printf("Enter number of repair requests: "); scanf("%d", &n);
    for (i = 0; i < n; i++) { scanf("%d", &id); addReq(id); }
    for (i = 0; i < n; i++) handleReq();
    return 0;
}
