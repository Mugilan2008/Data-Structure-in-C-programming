#include <stdio.h>
#include <stdlib.h>
struct node { int info; struct node *l, *r; };

struct node *insert(struct node *r, int x) {
    if (!r) {
        r = (struct node*)malloc(sizeof(struct node));
        r->info = x; r->l = r->r = NULL; return r;
    }
    if (x < r->info) r->l = insert(r->l, x);
    else r->r = insert(r->r, x);
    return r;
}
void inorder(struct node *r) { if (r) { inorder(r->l); printf("%d ", r->info); inorder(r->r); } }
void preorder(struct node *r) { if (r) { printf("%d ", r->info); preorder(r->l); preorder(r->r); } }
void postorder(struct node *r) { if (r) { postorder(r->l); postorder(r->r); printf("%d ", r->info); } }

int main() {
    struct node *root = NULL;
    int n, i, x;
    printf("Enter number of nodes: "); scanf("%d", &n);
    for (i = 0; i < n; i++) { scanf("%d", &x); root = insert(root, x); }
    printf("Inorder: "); inorder(root);
    printf("\nPreorder: "); preorder(root);
    printf("\nPostorder: "); postorder(root);
    return 0;
}
