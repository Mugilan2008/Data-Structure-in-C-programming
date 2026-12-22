#include <stdio.h>
int main() {
    int i, x, n, arr[50];
    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("A[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("Enter element to search: ");
    scanf("%d", &x);
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Element found at position: %d\n", i);
            return 0;
        }
    }
    printf("Element not found\n");
    return 0;
}
