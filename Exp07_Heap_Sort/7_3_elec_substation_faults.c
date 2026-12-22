#include <stdio.h>
void minHeapify(int a[], char name[], int n, int i) {
    int smallest = i, l = 2 * i + 1, r = 2 * i + 2, t;
    char tc;
    if (l < n && a[l] < a[smallest]) smallest = l;
    if (r < n && a[r] < a[smallest]) smallest = r;
    if (smallest != i) {
        t = a[i]; a[i] = a[smallest]; a[smallest] = t;
        tc = name[i]; name[i] = name[smallest]; name[smallest] = tc;
        minHeapify(a, name, n, smallest);
    }
}
int main() {
    int faults[4] = {12, 5, 20, 8}, n = 4, i, t;
    char name[4] = {'A', 'B', 'C', 'D'}, tc;

    for (i = n / 2 - 1; i >= 0; i--) minHeapify(faults, name, n, i);
    for (i = n - 1; i > 0; i--) {
        t = faults[0]; faults[0] = faults[i]; faults[i] = t;
        tc = name[0]; name[0] = name[i]; name[i] = tc;
        minHeapify(faults, name, i, 0);
    }
    printf("Substations (Descending faults):\n");
    for (i = 0; i < n; i++)
        printf("Substation %c: %d faults\n", name[i], faults[i]);
    return 0;
}
