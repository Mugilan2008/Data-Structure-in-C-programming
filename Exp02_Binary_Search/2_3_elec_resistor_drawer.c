#include <stdio.h>
int main() {
    int n, target, i, low = 0, high, mid, r[50];
    printf("Enter number of drawers: ");
    scanf("%d", &n);
    printf("Enter resistor values in ascending order:\n");
    for (i = 0; i < n; i++) scanf("%d", &r[i]);
    printf("Enter resistor value to find: ");
    scanf("%d", &target);

    high = n - 1;
    while (low <= high) {
        mid = (low + high) / 2;
        if (r[mid] == target) {
            printf("Resistor found in drawer %d\n", mid + 1);
            return 0;
        } else if (target < r[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }
    printf("Resistor not found\n");
    return 0;
}
