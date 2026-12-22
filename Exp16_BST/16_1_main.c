#include <stdio.h>
#include <stdlib.h>
struct node { int key; struct node *left, *right; };

struct node *newNode(int x) {
    struct node *t = (struct node*)malloc(sizeof(struct node));
    t->key = x; t->left = t->right = NULL; return t;
}
struct node *insert(struct node *r, int k) {
    if (!r) return newNode(k);
    if (k < r->key) r->left = insert(r->left, k);
    else if (k > r->key) r->right = insert(r->right, k);
    return r;
}
struct node *minNode(struct node *r) {
    while (r && r->left) r = r->left;
    return r;
}
struct node *deleteNode(struct node *r, int k) {
    if (!r) return r;
    if (k < r->key) r->left = deleteNode(r->left, k);
    else if (k > r->key) r->right = deleteNode(r->right, k);
    else {
        if (!r->left) { struct node *t = r->right; free(r); return t; }
        if (!r->right) { struct node *t = r->left; free(r); return t; }
        struct node *t = minNode(r->right);
        r->key = t->key;
        r->right = deleteNode(r->right, t->key);
    }
    return r;
}
void inorder(struct node *r) {
    if (r) { inorder(r->left); printf("%d -> ", r->key); inorder(r->right); }
}
int main() {
    struct node *root = NULL;
    root = insert(root, 8); root = insert(root, 3); root = insert(root, 1);
    root = insert(root, 6); root = insert(root, 7); root = insert(root, 10);
    printf("Inorder: "); inorder(root);
    root = deleteNode(root, 10);
    printf("\nAfter deleting 10: "); inorder(root);
    return 0;
}
