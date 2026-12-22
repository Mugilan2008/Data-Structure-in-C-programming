#include <stdio.h>
int queue[5], n = 5, front = -1, rear = -1;

void enqueue(int x) {
    if (rear == n - 1) printf("\nOverflow");
    else {
        if (rear == -1) front = 0;
        queue[++rear] = x;
        printf("\nInserted successfully");
    }
}
void dequeue() {
    if (front == -1 || front > rear) printf("\nUnderflow");
    else printf("\n%d", queue[front++]);
}
int main() {
    enqueue(10); enqueue(20); enqueue(30); enqueue(40); enqueue(50); enqueue(60);
    dequeue(); dequeue(); dequeue(); dequeue(); dequeue(); dequeue();
    return 0;
}
