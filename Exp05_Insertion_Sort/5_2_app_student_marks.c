#include <stdio.h>
int main() {
    int n, i, j, key, shifts = 0, m[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter marks:\n");
    for (i = 0; i < n; i++) scanf("%d", &m[i]);

    for (i = 1; i < n; i++) {
        key = m[i];
        j = i - 1;
        while (j >= 0 && m[j] > key) {
            m[j + 1] = m[j];
            j--;
            shifts++;
        }
        m[j + 1] = key;
    }
    printf("Sorted marks: ");
    for (i = 0; i < n; i++) printf("%d ", m[i]);
    printf("\nNumber of shifts: %d\n", shifts);
    return 0;
}
