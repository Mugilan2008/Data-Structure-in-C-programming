#include <stdio.h>
int main() {
    int n, i, j, a[20][20], vis[20] = {0}, q[20], f = 0, r = 0, src;
    printf("Enter number of substations: "); scanf("%d", &n);
    printf("Enter transmission line matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) scanf("%d", &a[i][j]);
    printf("Enter main substation index: "); scanf("%d", &src);

    vis[src] = 1; q[r++] = src;
    printf("Reachable substations: ");
    while (f < r) {
        int u = q[f++];
        printf("S%d ", u);
        for (i = 0; i < n; i++)
            if (a[u][i] && !vis[i]) { vis[i] = 1; q[r++] = i; }
    }
    return 0;
}
