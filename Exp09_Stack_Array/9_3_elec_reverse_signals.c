#include <stdio.h>
int main() {
    int n, i, s[50], top = -1, sig;
    printf("Enter number of control signals: ");
    scanf("%d", &n);
    printf("Enter signals:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &sig);
        s[++top] = sig;
    }
    printf("Reversed signals: ");
    while (top != -1) printf("%d ", s[top--]);
    return 0;
}
