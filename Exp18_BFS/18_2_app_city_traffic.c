#include <stdio.h>
int main() {
    int n, e, i, u, v, src, a[20][20] = {0}, dist[20], q[20], f = 0, r = 0;
    printf("Enter junctions (V) and roads (E): ");
    scanf("%d %d", &n, &e);
    for (i = 0; i < e; i++) {
        scanf("%d %d", &u, &v);
        a[u][v] = a[v][u] = 1;
    }
    printf("Enter source junction (0 to %d): ", n - 1);
    scanf("%d", &src);
    if (src < 0 || src >= n) { printf("Invalid Source\n"); return 0; }

    for (i = 0; i < n; i++) dist[i] = -1;
    dist[src] = 0; q[r++] = src;
    printf("BFS order: ");
    while (f < r) {
        int cur = q[f++];
        printf("%d ", cur);
        for (i = 0; i < n; i++) {
            if (a[cur][i] && dist[i] == -1) {
                dist[i] = dist[cur] + 1;
                q[r++] = i;
            }
        }
    }
    printf("\nDistances from %d:\n", src);
    for (i = 0; i < n; i++) printf("To %d: %d\n", i, dist[i]);
    return 0;
}
