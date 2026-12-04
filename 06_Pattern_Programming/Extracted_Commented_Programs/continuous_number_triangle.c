#include <stdio.h>

int main(void) {
    int i, j, n = 5, count = 0;
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d ", ++count);
        }
        printf("\n");
    }
    return 0;
}
