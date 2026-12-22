#include <stdio.h>
int main() {
    int n, i, target, r[50];
    printf("Enter number of resistors: ");
    scanf("%d", &n);
    printf("Enter resistor values:\n");
    for (i = 0; i < n; i++) scanf("%d", &r[i]);
    printf("Enter resistor to find: ");
    scanf("%d", &target);

    for (i = 0; i < n; i++) {
        if (r[i] == target) {
            printf("Resistor found at position %d\n", i + 1);
            return 0;
        }
    }
    printf("Resistor not found\n");
    return 0;
}
