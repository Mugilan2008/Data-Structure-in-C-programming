#include <stdio.h>
int main() {
    int n, i, j, t, passes = 0, f[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter fares:\n");
    for (i = 0; i < n; i++) scanf("%d", &f[i]);

    for (i = 0; i < n - 1; i++) {
        passes++;
        for (j = 0; j < n - i - 1; j++) {
            if (f[j] > f[j + 1]) {
                t = f[j]; f[j] = f[j + 1]; f[j + 1] = t;
            }
        }
    }
    printf("Sorted fares: ");
    for (i = 0; i < n; i++) printf("%d ", f[i]);
    printf("\nTotal passes: %d\n", passes);
    return 0;
}
