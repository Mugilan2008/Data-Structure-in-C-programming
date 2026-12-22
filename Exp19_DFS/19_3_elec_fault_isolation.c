#include <stdio.h>
int a[20][20], vis[20], path[20], n, target;

void findPaths(int u, int len) {
    vis[u] = 1; path[len++] = u;
    if (u == target) {
        for (int i = 0; i < len; i++) printf("S%d ", path[i]);
        printf("\n");
    } else {
        for (int v = 0; v < n; v++)
            if (a[u][v] && !vis[v]) findPaths(v, len);
    }
    vis[u] = 0;
}
int main() {
    int i, j;
    printf("Enter number of substations: "); scanf("%d", &n);
    printf("Enter matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) scanf("%d", &a[i][j]);
    printf("Enter faulty substation index: "); scanf("%d", &target);
    printf("Paths from S0 to faulty S%d:\n", target);
    findPaths(0, 0);
    return 0;
}
