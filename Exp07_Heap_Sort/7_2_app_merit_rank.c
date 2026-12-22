#include <stdio.h>
void heapify(int a[], int n, int i) {
    int largest = i, l = 2 * i + 1, r = 2 * i + 2, t;
    if (l < n && a[l] > a[largest]) largest = l;
    if (r < n && a[r] > a[largest]) largest = r;
    if (largest != i) {
        t = a[i]; a[i] = a[largest]; a[largest] = t;
        heapify(a, n, largest);
    }
}
int main() {
    int n, i, t, s[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter scores: ");
    for (i = 0; i < n; i++) scanf("%d", &s[i]);

    for (i = n / 2 - 1; i >= 0; i--) heapify(s, n, i);
    printf("Max extracted each step: ");
    for (i = n - 1; i > 0; i--) {
        printf("%d ", s[0]);
        t = s[0]; s[0] = s[i]; s[i] = t;
        heapify(s, i, 0);
    }
    printf("%d\nSorted scores: ", s[0]);
    for (i = 0; i < n; i++) printf("%d ", s[i]);
    return 0;
}
