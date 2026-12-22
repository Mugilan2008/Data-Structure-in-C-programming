#include <stdio.h>
int main() {
    int i, x, n, low, high, mid, arr[50];
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter sorted elements:\n");
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter element to search: ");
    scanf("%d", &x);

    low = 0; high = n - 1;
    while (low <= high) {
        mid = (low + high) / 2;
        if (arr[mid] == x) {
            printf("Element found at position: %d\n", mid);
            return 0;
        } else if (x < arr[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }
    printf("Element not found\n");
    return 0;
}
