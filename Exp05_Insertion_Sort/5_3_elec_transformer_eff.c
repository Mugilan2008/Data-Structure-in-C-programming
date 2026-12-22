#include <stdio.h>
int main() {
    int n, i, j, key, e[50];
    printf("Enter number of transformers: ");
    scanf("%d", &n);
    printf("Enter efficiency ratings:\n");
    for (i = 0; i < n; i++) scanf("%d", &e[i]);

    for (i = 1; i < n; i++) {
        key = e[i];
        j = i - 1;
        while (j >= 0 && e[j] < key) {
            e[j + 1] = e[j];
            j--;
        }
        e[j + 1] = key;
    }
    printf("Sorted efficiencies (descending): ");
    for (i = 0; i < n; i++) printf("%d ", e[i]);
    return 0;
}
