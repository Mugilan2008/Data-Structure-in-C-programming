#include <stdio.h>
#include <stdlib.h>
struct node { int acc, h; struct node *l, *r; };
int max(int a, int b) { return a > b ? a : b; }
int ht(struct node *r) { return r ? r->h : 0; }
int bal(struct node *r) { return r ? ht(r->l) - ht(r->r) : 0; }
struct node *rotR(struct node *y) {
    struct node *x = y->l; y->l = x->r; x->r = y;
    y->h = max(ht(y->l), ht(y->r)) + 1; x->h = max(ht(x->l), ht(x->r)) + 1; return x;
}
struct node *rotL(struct node *x) {
    struct node *y = x->r; x->r = y->l; y->l = x;
    x->h = max(ht(x->l), ht(x->r)) + 1; y->h = max(ht(y->l), ht(y->r)) + 1; return y;
}
struct node *insert(struct node *r, int x) {
    if (!r) { r = (struct node*)malloc(sizeof(struct node)); r->acc = x; r->l = r->r = NULL; r->h = 1; return r; }
    if (x < r->acc) r->l = insert(r->l, x);
    else if (x > r->acc) r->r = insert(r->r, x);
    else return r;
    r->h = 1 + max(ht(r->l), ht(r->r));
    int b = bal(r);
    if (b > 1 && x < r->l->acc) return rotR(r);
    if (b < -1 && x > r->r->acc) return rotL(r);
    if (b > 1 && x > r->l->acc) { r->l = rotL(r->l); return rotR(r); }
    if (b < -1 && x < r->r->acc) { r->r = rotR(r->r); return rotL(r); }
    return r;
}
int search(struct node *r, int x) {
    if (!r) return 0;
    if (r->acc == x) return 1;
    return x < r->acc ? search(r->l, x) : search(r->r, x);
}
void inorder(struct node *r) { if (r) { inorder(r->l); printf("%d ", r->acc); inorder(r->r); } }
int main() {
    struct node *root = NULL; int n, i, x;
    printf("Enter number of accounts: "); scanf("%d", &n);
    for (i = 0; i < n; i++) { scanf("%d", &x); root = insert(root, x); }
    printf("Sorted Accounts: "); inorder(root);
    printf("\nSearch Account: "); scanf("%d", &x);
    printf(search(root, x) ? "Found\n" : "Account Not Found\n");
    return 0;
}
