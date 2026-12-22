#include <stdio.h>
int main() {
    int n, h, i, pos = -1, count = 0, a[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter hall ticket numbers:\n");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter hall ticket to verify: ");
    scanf("%d", &h);

    for (i = 0; i < n; i++) {
        if (a[i] == h) {
            if (pos == -1) pos = i + 1;
            count++;
        }
    }
    if (count > 0)
        printf("Verified\nFirst Position: %d\nCount: %d\n", pos, count);
    else
        printf("Invalid Hall Ticket\n");
    return 0;
}
