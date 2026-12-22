#include <stdio.h>
int main() {
    int n, i, j, u, v, min, costSum = 0, vis[20] = {0}, c[20][20];
    printf("Enter total solar plants + substations: "); scanf("%d", &n);
    printf("Enter transmission line cost matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) {
            scanf("%d", &c[i][j]);
            if (c[i][j] == 0) c[i][j] = 9999;
        }
    vis[0] = 1;
    for (int e = 0; e < n - 1; e++) {
        min = 9999;
        for (i = 0; i < n; i++)
            if (vis[i])
                for (j = 0; j < n; j++)
                    if (!vis[j] && c[i][j] < min) { min = c[i][j]; u = i; v = j; }
        printf("Line %d -> %d : Cost %d\n", u, v, min);
        costSum += min; vis[v] = 1;
    }
    printf("Minimum grid connection cost: %d\n", costSum);
    return 0;
}
