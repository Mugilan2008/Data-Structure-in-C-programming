#include <stdio.h>
#define M 10
int ht[M]; // 0 = empty, -1 = deleted

int main() {
    int ch, id, idx, i;
    while (1) {
        printf("\n1.INSERT 2.SEARCH 3.DELETE 4.DISPLAY 5.EXIT: ");
        scanf("%d", &ch);
        if (ch == 1) {
            scanf("%d", &id);
            idx = id % M;
            for (i = 0; i < M; i++) {
                int p = (idx + i) % M;
                if (ht[p] == id) { printf("Duplicate Client\n"); break; }
                if (ht[p] <= 0) { ht[p] = id; break; }
            }
        } else if (ch == 2) {
            scanf("%d", &id);
            int found = 0;
            for (i = 0; i < M; i++) if (ht[(id % M + i) % M] == id) found = 1;
            printf(found ? "Client Found\n" : "Client Not Found\n");
        } else if (ch == 3) {
            scanf("%d", &id);
            int found = 0;
            for (i = 0; i < M; i++) {
                int p = (id % M + i) % M;
                if (ht[p] == id) { ht[p] = -1; found = 1; break; }
            }
            if (!found) printf("Client Not Found\n");
        } else if (ch == 4) {
            for (i = 0; i < M; i++) printf("%d: %d\n", i, ht[i]);
        } else break;
    }
    return 0;
}
