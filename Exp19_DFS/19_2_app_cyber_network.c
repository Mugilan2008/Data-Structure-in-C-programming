#include <stdio.h>
int a[20][20], vis[20], n, cycle = 0;

void dfs(int u, int parent) {
    vis[u] = 1;
    printf("%d ", u);
    for (int v = 0; v < n; v++) {
        if (a[u][v]) {
            if (!vis[v]) dfs(v, u);
            else if (v != parent) cycle = 1;
        }
    }
}
int main() {
    int e, i, u, v, src, cnt = 0;
    scanf("%d %d", &n, &e);
    for (i = 0; i < e; i++) { scanf("%d %d", &u, &v); a[u][v] = a[v][u] = 1; }
    scanf("%d", &src);
    if (src < 0 || src >= n) { printf("Invalid Source\n"); return 0; }
    dfs(src, -1);
    for (i = 0; i < n; i++) if (vis[i]) cnt++;
    printf("\nConnected: %s\nCycle: %s\n", cnt == n ? "Yes" : "No", cycle ? "Yes" : "No");
    return 0;
}
