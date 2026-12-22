#include <stdio.h>
#define M 10
struct Resistor { int ohms; float watts; } ht[M];

int main() {
    int n, i, r, idx;
    float w;
    printf("Enter number of resistors: "); scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter Resistance (ohms) and Power (W): ");
        scanf("%d %f", &r, &w);
        idx = r % M;
        while (ht[idx].ohms != 0) idx = (idx + 1) % M;
        ht[idx].ohms = r; ht[idx].watts = w;
    }
    printf("Enter resistance to search: "); scanf("%d", &r);
    idx = r % M;
    for (i = 0; i < M; i++) {
        int p = (idx + i) % M;
        if (ht[p].ohms == r) {
            printf("Found: %d ohms, %.2f W\n", ht[p].ohms, ht[p].watts);
            return 0;
        }
    }
    printf("Resistor not found\n");
    return 0;
}
