#include <stdio.h>
int a[20][20], reach[20], n;

void dfs(int v) {
    reach[v] = 1;
    for (int i = 1; i <= n; i++) {
        if (a[v][i] && !reach[i]) {
            printf("%d->%d\n", v, i);
            dfs(i);
        }
    }
}
int main() {
    int i, j, count = 0;
    printf("Enter number of vertices: "); scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (i = 1; i <= n; i++)
        for (j = 1; j <= n; j++) scanf("%d", &a[i][j]);
    dfs(1);
    for (i = 1; i <= n; i++) if (reach[i]) count++;
    printf(count == n ? "Graph is connected\n" : "Graph is not connected\n");
    return 0;
}
