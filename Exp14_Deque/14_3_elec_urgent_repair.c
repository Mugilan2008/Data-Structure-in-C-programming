#include <stdio.h>
int dq[50], f = 25, r = 24;

int main() {
    int n, type, id, i;
    printf("Enter number of requests: "); scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter request ID and type (1=Urgent, 0=Normal): ");
        scanf("%d %d", &id, &type);
        if (type == 1) dq[--f] = id;
        else dq[++r] = id;
    }
    printf("Service order: ");
    while (f <= r) printf("%d ", dq[f++]);
    return 0;
}
