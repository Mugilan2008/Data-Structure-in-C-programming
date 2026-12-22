#include <stdio.h>
#include <stdlib.h>
struct node { int kwh; struct node *l, *r; };

struct node *insert(struct node *r, int k) {
    if (!r) {
        r = (struct node*)malloc(sizeof(struct node));
        r->kwh = k; r->l = r->r = NULL; return r;
    }
    if (k < r->kwh) r->l = insert(r->l, k);
    else if (k > r->kwh) r->r = insert(r->r, k);
    return r;
}
void inorder(struct node *r) {
    if (r) { inorder(r->l); printf("%d kWh  ", r->kwh); inorder(r->r); }
}
int main() {
    struct node *root = NULL;
    int n, i, k;
    printf("Enter number of meter readings: "); scanf("%d", &n);
    for (i = 0; i < n; i++) { scanf("%d", &k); root = insert(root, k); }
    printf("Sorted meter readings: "); inorder(root);
    return 0;
}
