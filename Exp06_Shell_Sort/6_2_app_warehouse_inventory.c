#include <stdio.h>
int main() {
    int n, i, j, key, gap, a[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter item IDs:\n");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    printf("Gap sequence: ");
    for (gap = n / 2; gap > 0; gap /= 2) {
        printf("%d ", gap);
        for (i = gap; i < n; i++) {
            key = a[i];
            j = i - gap;
            while (j >= 0 && a[j] > key) {
                a[j + gap] = a[j];
                j -= gap;
            }
            a[j + gap] = key;
        }
    }
    printf("\nSorted item IDs: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}
