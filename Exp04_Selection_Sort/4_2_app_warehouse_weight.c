#include <stdio.h>
int main() {
    int n, i, j, min, t, swaps = 0, w[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter weights:\n");
    for (i = 0; i < n; i++) scanf("%d", &w[i]);

    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++)
            if (w[j] < w[min]) min = j;
        if (min != i) {
            t = w[i]; w[i] = w[min]; w[min] = t;
            swaps++;
        }
    }
    printf("Sorted weights: ");
    for (i = 0; i < n; i++) printf("%d ", w[i]);
    printf("\nTotal swaps: %d\n", swaps);
    return 0;
}
