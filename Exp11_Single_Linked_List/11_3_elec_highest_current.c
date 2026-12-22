#include <stdio.h>
#include <stdlib.h>
struct node { float current; struct node *next; };

int main() {
    int n, i;
    float maxI;
    struct node *head = NULL, *t;
    printf("Enter number of readings: ");
    scanf("%d", &n);
    printf("Enter current readings (A):\n");
    for (i = 0; i < n; i++) {
        t = (struct node*)malloc(sizeof(struct node));
        scanf("%f", &t->current);
        t->next = head; head = t;
    }
    maxI = head->current;
    for (t = head->next; t != NULL; t = t->next)
        if (t->current > maxI) maxI = t->current;
    printf("Highest current reading: %.2f A\n", maxI);
    return 0;
}
