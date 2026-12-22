#include <stdio.h>
int main() {
    int n, i, j, t, c[50];
    printf("Enter number of capacitors: ");
    scanf("%d", &n);
    printf("Enter capacitance values:\n");
    for (i = 0; i < n; i++) scanf("%d", &c[i]);

    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (c[j] > c[j + 1]) {
                t = c[j]; c[j] = c[j + 1]; c[j + 1] = t;
            }

    printf("Sorted capacitance values: ");
    for (i = 0; i < n; i++) printf("%d ", c[i]);
    return 0;
}
