#include <stdio.h>
int main() {
    int i, j, key, a[5] = {14, 33, 27, 10, 31}, n = 5;
    for (i = 1; i < n; i++) {
        key = a[i];
        j = i - 1;
        while (j >= 0 && key < a[j]) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
    printf("Sorted array: ");
    for (i = 0; i < n; i++) printf("%d\t", a[i]);
    return 0;
}
