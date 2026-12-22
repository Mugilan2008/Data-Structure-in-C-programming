#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 23

struct DataItem { char name[20]; long number; } *ht[SIZE];

int hash(char name[]) {
    int sum = 0;
    for (int i = 0; name[i]; i++) sum += name[i];
    return sum % SIZE;
}
void insert() {
    struct DataItem *item = (struct DataItem*)malloc(sizeof(struct DataItem));
    printf("Enter Name & Number: ");
    scanf("%s %ld", item->name, &item->number);
    int idx = hash(item->name);
    while (ht[idx]) idx = (idx + 1) % SIZE;
    ht[idx] = item;
}
void search() {
    char key[20]; printf("Enter Name: "); scanf("%s", key);
    int idx = hash(key), cmp = 0;
    while (ht[idx]) {
        cmp++;
        if (strcmp(ht[idx]->name, key) == 0) {
            printf("Found at %d: %ld (%d comparisons)\n", idx, ht[idx]->number, cmp);
            return;
        }
        idx = (idx + 1) % SIZE;
    }
    printf("Not Found\n");
}
void display() {
    for (int i = 0; i < SIZE; i++)
        if (ht[i]) printf("%d -> %s : %ld\n", i, ht[i]->name, ht[i]->number);
}
int main() {
    int ch;
    while (1) {
        printf("\n1.Insert 2.Display 3.Search 4.Exit: ");
        scanf("%d", &ch);
        if (ch == 1) insert();
        else if (ch == 2) display();
        else if (ch == 3) search();
        else break;
    }
    return 0;
}
