#include <stdio.h>
int main() {
    int t[20], m[20], sz = 0, ch, x, y, i, dup;
    while (1) {
        printf("\n1.Add 2.Delete 3.Display 4.Exit: ");
        scanf("%d", &ch);
        if (ch == 1) {
            scanf("%d %d", &x, &y);
            dup = 0;
            for (i = 0; i < sz; i++) if (t[i] == x && m[i] == y) dup = 1;
            if (!dup) { t[sz] = x; m[sz] = y; sz++; printf("Added\n"); }
            else printf("Connection already exists\n");
        } else if (ch == 2) {
            scanf("%d %d", &x, &y);
            for (i = 0; i < sz; i++)
                if (t[i] == x && m[i] == y) {
                    t[i] = t[sz - 1]; m[i] = m[sz - 1]; sz--; break;
                }
        } else if (ch == 3) {
            for (i = 0; i < sz; i++) printf("T%d - M%d\n", t[i], m[i]);
        } else break;
    }
    return 0;
}
