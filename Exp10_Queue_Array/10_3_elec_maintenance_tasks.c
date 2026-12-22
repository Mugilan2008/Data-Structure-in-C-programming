#include <stdio.h>
int main() {
    int n, i, q[50], front = 0, rear = -1, id;
    printf("Enter number of maintenance tasks: ");
    scanf("%d", &n);
    printf("Enter task IDs:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &id);
        q[++rear] = id;
    }
    printf("Processing tasks (FIFO):\n");
    while (front <= rear) printf("Task %d completed\n", q[front++]);
    return 0;
}
