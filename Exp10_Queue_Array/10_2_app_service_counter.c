#include <stdio.h>
#include <string.h>
int q[100000], front = 0, rear = -1;

int main() {
    int n, x, i;
    char op[10];
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%s", op);
        if (strcmp(op, "ENQUEUE") == 0) {
            scanf("%d", &x);
            q[++rear] = x;
        } else if (strcmp(op, "DEQUEUE") == 0) {
            if (front > rear) printf("Queue Empty\n");
            else printf("%d\n", q[front++]);
        }
    }
    return 0;
}
