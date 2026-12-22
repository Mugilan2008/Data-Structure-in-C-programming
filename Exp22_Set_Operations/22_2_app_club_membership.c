#include <stdio.h>
int contains(int a[], int n, int x) {
    for (int i = 0; i < n; i++) if (a[i] == x) return 1;
    return 0;
}
int main() {
    int n, m, i, a[50], b[50];
    printf("Enter size of Club A and B: "); scanf("%d %d", &n, &m);
    printf("Enter Club A IDs: "); for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter Club B IDs: "); for (i = 0; i < m; i++) scanf("%d", &b[i]);

    printf("Union: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    for (i = 0; i < m; i++) if (!contains(a, n, b[i])) printf("%d ", b[i]);

    printf("\nIntersection: ");
    for (i = 0; i < n; i++) if (contains(b, m, a[i])) printf("%d ", a[i]);

    printf("\nA - B: ");
    for (i = 0; i < n; i++) if (!contains(b, m, a[i])) printf("%d ", a[i]);

    printf("\nB - A: ");
    for (i = 0; i < m; i++) if (!contains(a, n, b[i])) printf("%d ", b[i]);
    return 0;
}
