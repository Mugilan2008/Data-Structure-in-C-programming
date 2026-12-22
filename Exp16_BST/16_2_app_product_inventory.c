#include <stdio.h>
#include <stdlib.h>
struct node { int id; struct node *l, *r; };

struct node *insert(struct node *r, int id) {
    if (!r) {
        r = (struct node*)malloc(sizeof(struct node));
        r->id = id; r->l = r->r = NULL; return r;
    }
    if (id < r->id) r->l = insert(r->l, id);
    else if (id > r->id) r->r = insert(r->r, id);
    return r;
}
int search(struct node *r, int id) {
    if (!r) return 0;
    if (r->id == id) return 1;
    return id < r->id ? search(r->l, id) : search(r->r, id);
}
void inorder(struct node *r) { if (r) { inorder(r->l); printf("%d ", r->id); inorder(r->r); } }
void preorder(struct node *r) { if (r) { printf("%d ", r->id); preorder(r->l); preorder(r->r); } }
void postorder(struct node *r) { if (r) { postorder(r->l); postorder(r->r); printf("%d ", r->id); } }

int main() {
    struct node *root = NULL;
    int n, i, id, key;
    printf("Enter number of products: "); scanf("%d", &n);
    for (i = 0; i < n; i++) { scanf("%d", &id); root = insert(root, id); }
    printf("Inorder: "); inorder(root);
    printf("\nPreorder: "); preorder(root);
    printf("\nPostorder: "); postorder(root);
    printf("\nSearch Product ID: "); scanf("%d", &key);
    printf(search(root, key) ? "Found\n" : "Product Not Found\n");
    return 0;
}
