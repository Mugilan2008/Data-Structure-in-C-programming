#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *next; };

int main() {
    int n, k, i, x;
    struct node *head = NULL, *tail = NULL, *fast, *slow, *temp;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        temp = (struct node*)malloc(sizeof(struct node));
        temp->data = x; temp->next = NULL;
        if (!head) head = tail = temp;
        else { tail->next = temp; tail = temp; }
    }
    scanf("%d", &k);

    fast = slow = head;
    for (i = 0; i < k; i++) fast = fast->next;
    if (!fast) {
        temp = head; head = head->next; free(temp);
    } else {
        while (fast->next) { fast = fast->next; slow = slow->next; }
        temp = slow->next; slow->next = temp->next; free(temp);
    }
    while (head) { printf("%d ", head->data); head = head->next; }
    return 0;
}
