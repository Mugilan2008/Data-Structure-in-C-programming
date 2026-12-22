#include <stdio.h>
#define MAX 10
int set[MAX], size = 0;

void insert(int el) {
    if (size == MAX) return;
    for (int i = 0; i < size; i++) if (set[i] == el) return;
    set[size++] = el;
}
void del(int el) {
    for (int i = 0; i < size; i++) {
        if (set[i] == el) {
            for (int j = i; j < size - 1; j++) set[j] = set[j + 1];
            size--; return;
        }
    }
}
void search(int el) {
    for (int i = 0; i < size; i++)
        if (set[i] == el) { printf("Found at index %d\n", i); return; }
    printf("Not found\n");
}
void display() {
    for (int i = 0; i < size; i++) printf("%d ", set[i]);
    printf("\n");
}
int main() {
    insert(10); insert(20); insert(30); display();
    search(20); del(20); display();
    return 0;
}
