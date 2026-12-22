#include <stdio.h>
int main() {
    int n = 8, i, j, key, gap;
    int a[8] = {35, 33, 42, 10, 14, 19, 27, 44};

    for (gap = n / 2; gap > 0; gap /= 2) {
        for (i = gap; i < n; i++) {
            key = a[i];
            j = i - gap;
            while (j >= 0 && key < a[j]) {
                a[j + gap] = a[j];
                j -= gap;
            }
            a[j + gap] = key;
        }
    }
    printf("Sorted array: ");
    for (i = 0; i < n; i++) printf("%d\t", a[i]);
    return 0;
}
