#include <stdio.h>
#define SIZE 50
int dq[SIZE], f = -1, r = -1;

void insertRear(int x) {
    if (r == SIZE - 1) printf("Full\n");
    else { if (f == -1) f = 0; dq[++r] = x; }
}
void insertFront(int x) {
    if (f <= 0) printf("Cannot insert at front\n");
    else dq[--f] = x;
}
void deleteFront() {
    if (f == -1 || f > r) printf("Empty\n");
    else printf("Deleted front: %d\n", dq[f++]);
}
void deleteRear() {
    if (f == -1 || f > r) printf("Empty\n");
    else printf("Deleted rear: %d\n", dq[r--]);
}
void display() {
    if (f == -1 || f > r) { printf("Empty\n"); return; }
    for (int i = f; i <= r; i++) printf("%d ", dq[i]);
    printf("\n");
}
int main() {
    insertRear(10); insertRear(20); insertRear(30); display();
    deleteFront(); display();
    insertFront(5); display();
    deleteRear(); display();
    return 0;
}
