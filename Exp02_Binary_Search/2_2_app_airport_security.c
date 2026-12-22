#include <stdio.h>
int main() {
    int n, c, i, low = 0, high, mid, a[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter sorted clearance IDs:\n");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter clearance ID to check: ");
    scanf("%d", &c);

    high = n - 1;
    while (low <= high) {
        mid = (low + high) / 2;
        if (a[mid] == c) {
            printf("Cleared\nPosition: %d\n", mid + 1);
            return 0;
        } else if (c < a[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }
    printf("Not Cleared\n");
    return 0;
}
