#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct node { int id, sev; char name[51]; struct node *next; } *front = NULL, *rear = NULL;
int cnt = 0;

int main() {
    int q, i, id, sev;
    char op[10], name[51];
    scanf("%d", &q);
    for (i = 0; i < q; i++) {
        scanf("%s", op);
        if (strcmp(op, "ADMIT") == 0) {
            scanf("%d %s %d", &id, name, &sev);
            struct node *t = (struct node*)malloc(sizeof(struct node));
            t->id = id; strcpy(t->name, name); t->sev = sev; t->next = NULL;
            if (!rear) front = rear = t;
            else { rear->next = t; rear = t; }
            cnt++;
        } else if (strcmp(op, "TREAT") == 0) {
            if (!front) printf("No Patients\n");
            else {
                struct node *t = front;
                printf("%d %s %d\n", t->id, t->name, t->sev);
                front = front->next;
                if (!front) rear = NULL;
                free(t); cnt--;
            }
        } else if (strcmp(op, "NEXT") == 0) {
            if (!front) printf("No Patients\n");
            else printf("%d %s %d\n", front->id, front->name, front->sev);
        } else if (strcmp(op, "COUNT") == 0) printf("%d\n", cnt);
        else if (strcmp(op, "ISEMPTY") == 0) printf("%d\n", front == NULL ? 1 : 0);
    }
    return 0;
}
