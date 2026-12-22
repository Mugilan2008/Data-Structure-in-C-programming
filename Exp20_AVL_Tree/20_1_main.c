#include <stdio.h>
#include <stdlib.h>
struct node { int data, h; struct node *l, *r; };

int max(int a, int b) { return a > b ? a : b; }
int height(struct node *r) { return r ? r->h : 0; }
int bal(struct node *r) { return r ? height(r->l) - height(r->r) : 0; }

struct node *rotR(struct node *y) {
    struct node *x = y->l, *t = x->r;
    x->r = y; y->l = t;
    y->h = max(height(y->l), height(y->r)) + 1;
    x->h = max(height(x->l), height(x->r)) + 1;
    return x;
}
struct node *rotL(struct node *x) {
    struct node *y = x->r, *t = y->l;
    y->l = x; x->r = t;
    x->h = max(height(x->l), height(x->r)) + 1;
    y->h = max(height(y->l), height(y->r)) + 1;
    return y;
}
struct node *insert(struct node *r, int x) {
    if (!r) {
        r = (struct node*)malloc(sizeof(struct node));
        r->data = x; r->l = r->r = NULL; r->h = 1; return r;
    }
    if (x < r->data) r->l = insert(r->l, x);
    else if (x > r->data) r->r = insert(r->r, x);
    else return r;

    r->h = 1 + max(height(r->l), height(r->r));
    int b = bal(r);
    if (b > 1 && x < r->l->data) return rotR(r);
    if (b < -1 && x > r->r->data) return rotL(r);
    if (b > 1 && x > r->l->data) { r->l = rotL(r->l); return rotR(r); }
    if (b < -1 && x < r->r->data) { r->r = rotR(r->r); return rotL(r); }
    return r;
}
void inorder(struct node *r) {
    if (r) { inorder(r->l); printf("%d ", r->data); inorder(r->r); }
}
int main() {
    struct node *root = NULL;
    int vals[] = {4, 5, 6, 7, 15, 14, 13, 12, 11, 10};
    for (int i = 0; i < 10; i++) root = insert(root, vals[i]);
    printf("Inorder AVL: "); inorder(root);
    return 0;
}
