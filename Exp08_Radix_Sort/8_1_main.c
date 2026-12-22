#include <stdio.h>
int main() {
    int a[8] = {233, 124, 209, 345, 498, 567, 328, 163};
    int n = 8, i, j, k, r, max = a[0], exp = 1;
    int bsize[10], bucket[10][10];

    printf("Unsorted array:\n");
    for (i = 0; i < n; i++) printf("%d\t", a[i]);

    for (i = 1; i < n; i++)
        if (a[i] > max) max = a[i];

    while (max / exp > 0) {
        for (j = 0; j < 10; j++) bsize[j] = 0;
        for (k = 0; k < n; k++) {
            r = (a[k] / exp) % 10;
            bucket[r][bsize[r]++] = a[k];
        }
        i = 0;
        for (j = 0; j < 10; j++)
            for (k = 0; k < bsize[j]; k++)
                a[i++] = bucket[j][k];
        exp *= 10;
    }
    printf("\nSorted array:\n");
    for (i = 0; i < n; i++) printf("%d\t", a[i]);
    return 0;
}
