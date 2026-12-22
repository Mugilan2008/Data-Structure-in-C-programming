#include <stdio.h>
#include <string.h>
int stack[100000], top = -1;

int main() {
    int n, x, i;
    char op[10];
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%s", op);
        if (strcmp(op, "VISIT") == 0) {
            scanf("%d", &x);
            stack[++top] = x;
        } else if (strcmp(op, "BACK") == 0) {
            if (top == -1) printf("No Pages Left\n");
            else printf("%d\n", stack[top--]);
        }
    }
    return 0;
}
