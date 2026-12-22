#include <stdio.h>
#include <stdlib.h>
struct node { int id; struct node *l, *r; };

int height(struct node *r) {
    if (!r) return 0;
    int lh = height(r->l), rh = height(r->r);
    return (lh > rh ? lh : rh) + 1;
}
int count(struct node *r) {
    return r ? 1 + count(r->l) + count(r->r) : 0;
}
void inorder(struct node *r) { if (r) { inorder(r->l); printf("%d ", r->id); inorder(r->r); } }
void preorder(struct node *r) { if (r) { printf("%d ", r->id); preorder(r->l); preorder(r->r); } }
void postorder(struct node *r) { if (r) { postorder(r->l); postorder(r->r); printf("%d ", r->id); } }

int main() {
    int n, i, id;
    struct node *q[100]; int f = 0, r = 0;
    printf("Enter number of employees: "); scanf("%d", &n);
    if (n == 0) { printf("No Employees Available\n"); return 0; }

    scanf("%d", &id);
    struct node *root = (struct node*)malloc(sizeof(struct node));
    root->id = id; root->l = root->r = NULL; q[r++] = root;
    for (i = 1; i < n; ) {
        struct node *cur = q[f++];
        if (i < n) {
            scanf("%d", &id);
            cur->l = (struct node*)malloc(sizeof(struct node));
            cur->l->id = id; cur->l->l = cur->l->r = NULL; q[r++] = cur->l; i++;
        }
        if (i < n) {
            scanf("%d", &id);
            cur->r = (struct node*)malloc(sizeof(struct node));
            cur->r->id = id; cur->r->l = cur->r->r = NULL; q[r++] = cur->r; i++;
        }
    }
    printf("Inorder: "); inorder(root);
    printf("\nPreorder: "); preorder(root);
    printf("\nPostorder: "); postorder(root);
    printf("\nTotal employees: %d\nHeight: %d\n", count(root), height(root));
    return 0;
}
