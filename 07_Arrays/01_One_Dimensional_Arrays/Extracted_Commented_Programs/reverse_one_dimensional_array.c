#include <stdio.h>

int main(void) {
    int first[10], n, i, temp;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &first[i]);
    printf("\n----------------\n");
    for (i = 0; i < n; i++) printf("%d ", first[i]);
    printf("\n----------------\n");
    for (i = 0; i < n / 2; i++) {
        temp = first[i];
        first[i] = first[n - i - 1];
        first[n - 1 - i] = temp;
    }
    printf("\n----------------\n");
    for (i = 0; i < n; i++) printf("%d ", first[i]);
    return 0;
}
