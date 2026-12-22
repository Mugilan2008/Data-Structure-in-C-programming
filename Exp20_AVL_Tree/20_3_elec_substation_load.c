#include <stdio.h>
#include <stdlib.h>
struct node { int id, kw, h; struct node *l, *r; };
int max(int a, int b) { return a > b ? a : b; }
int ht(struct node *r) { return r ? r->h : 0; }
struct node *rotR(struct node *y) {
    struct node *x = y->l; y->l = x->r; x->r = y;
    y->h = max(ht(y->l), ht(y->r)) + 1; x->h = max(ht(x->l), ht(x->r)) + 1; return x;
}
struct node *rotL(struct node *x) {
    struct node *y = x->r; x->r = y->l; y->l = x;
    x->h = max(ht(x->l), ht(x->r)) + 1; y->h = max(ht(y->l), ht(y->r)) + 1; return y;
}
struct node *insert(struct node *r, int id, int kw) {
    if (!r) { r = (struct node*)malloc(sizeof(struct node)); r->id = id; r->kw = kw; r->l = r->r = NULL; r->h = 1; return r; }
    if (id < r->id) r->l = insert(r->l, id, kw);
    else if (id > r->id) r->r = insert(r->r, id, kw);
    r->h = 1 + max(ht(r->l), ht(r->r));
    int b = ht(r->l) - ht(r->r);
    if (b > 1 && id < r->l->id) return rotR(r);
    if (b < -1 && id > r->r->id) return rotL(r);
    return r;
}
void inorder(struct node *r) {
    if (r) { inorder(r->l); printf("Substation %d: %d kW\n", r->id, r->kw); inorder(r->r); }
}
int main() {
    struct node *root = NULL;
    root = insert(root, 102, 450);
    root = insert(root, 101, 300);
    root = insert(root, 103, 520);
    inorder(root);
    return 0;
}
