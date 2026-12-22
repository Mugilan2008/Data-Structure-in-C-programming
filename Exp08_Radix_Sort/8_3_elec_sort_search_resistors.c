#include <stdio.h>
int main() {
    int n, i, target, exp = 1, max = 0, a[50], out[50];
    printf("Enter number of resistors: ");
    scanf("%d", &n);
    printf("Enter resistance values:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (a[i] > max) max = a[i];
    }
    while (max / exp > 0) {
        int count[10] = {0};
        for (i = 0; i < n; i++) count[(a[i] / exp) % 10]++;
        for (i = 1; i < 10; i++) count[i] += count[i - 1];
        for (i = n - 1; i >= 0; i--)
            out[--count[(a[i] / exp) % 10]] = a[i];
        for (i = 0; i < n; i++) a[i] = out[i];
        exp *= 10;
    }
    printf("Sorted resistors: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);

    printf("\nEnter resistor to search: ");
    scanf("%d", &target);
    for (i = 0; i < n; i++) {
        if (a[i] == target) {
            printf("Found at position %d\n", i + 1);
            return 0;
        }
    }
    printf("Resistor not found\n");
    return 0;
}
