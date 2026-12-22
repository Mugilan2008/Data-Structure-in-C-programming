#include <stdio.h>
int main() {
    int n, i, j, min, t, v[50];
    printf("Enter number of voltage readings: ");
    scanf("%d", &n);
    printf("Enter voltage values:\n");
    for (i = 0; i < n; i++) scanf("%d", &v[i]);

    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++)
            if (v[j] < v[min]) min = j;
        if (min != i) {
            t = v[i]; v[i] = v[min]; v[min] = t;
        }
    }
    printf("Sorted voltage values: ");
    for (i = 0; i < n; i++) printf("%d ", v[i]);
    return 0;
}
