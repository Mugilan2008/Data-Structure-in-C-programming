#include <stdio.h>
int a[20][20], visited[20], q[20], f = 0, r = -1, n;

void bfs(int v) {
    int i;
    q[++r] = v; visited[v] = 1;
    while (f <= r) {
        int cur = q[f++];
        printf("%d ", cur);
        for (i = 0; i < n; i++) {
            if (a[cur][i] && !visited[i]) {
                q[++r] = i; visited[i] = 1;
            }
        }
    }
}
int main() {
    int i, j, v;
    printf("Enter number of vertices: "); scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) scanf("%d", &a[i][j]);
    printf("Enter starting vertex: "); scanf("%d", &v);
    printf("BFS Traversal: "); bfs(v);
    return 0;
}
