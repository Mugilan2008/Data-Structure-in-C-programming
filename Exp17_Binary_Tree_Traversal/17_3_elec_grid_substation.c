#include <stdio.h>
#include <stdlib.h>
struct node { char name[30]; struct node *l, *r; };

struct node *newSub(char s[]) {
    struct node *t = (struct node*)malloc(sizeof(struct node));
    int i = 0; while ((t->name[i] = s[i])) i++;
    t->l = t->r = NULL; return t;
}
void preorder(struct node *r) {
    if (r) { printf("%s -> ", r->name); preorder(r->l); preorder(r->r); }
}
int main() {
    struct node *root = newSub("MainPowerStation");
    root->l = newSub("ResidentialSub");
    root->r = newSub("IndustrialSub");
    printf("Grid Preorder: "); preorder(root);
    return 0;
}
