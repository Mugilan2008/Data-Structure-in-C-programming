#include <stdio.h>
int main() {
    int n, i, j, u, v, min, total = 0, vis[20] = {0}, c[20][20];
    printf("Enter number of towns: "); scanf("%d", &n);
    printf("Enter cost matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) {
            scanf("%d", &c[i][j]);
            if (c[i][j] == 0) c[i][j] = 99999;
        }
    vis[0] = 1;
    for (int e = 0; e < n - 1; e++) {
        min = 99999; u = v = -1;
        for (i = 0; i < n; i++)
            if (vis[i])
                for (j = 0; j < n; j++)
                    if (!vis[j] && c[i][j] < min) { min = c[i][j]; u = i; v = j; }
        if (v == -1) { printf("Network Cannot Be Fully Connected\n"); return 0; }
        printf("Connect %d - %d (Cost %d)\n", u, v, min);
        total += min; vis[v] = 1;
    }
    printf("Total Minimum Cost: %d\n", total);
    return 0;
}
