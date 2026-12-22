#include <stdio.h>
int main() {
    int n, i, j, key, gap, d[50];
    printf("Enter number of generators: ");
    scanf("%d", &n);
    printf("Enter downtime durations:\n");
    for (i = 0; i < n; i++) scanf("%d", &d[i]);

    for (gap = n / 2; gap > 0; gap /= 2) {
        for (i = gap; i < n; i++) {
            key = d[i];
            j = i - gap;
            while (j >= 0 && d[j] > key) {
                d[j + gap] = d[j];
                j -= gap;
            }
            d[j + gap] = key;
        }
    }
    printf("Sorted downtimes: ");
    for (i = 0; i < n; i++) printf("%d ", d[i]);
    return 0;
}
