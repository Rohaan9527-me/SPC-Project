#include <stdio.h>

int main(void) {
    int a[10][10], n, i, j, primary = 0, secondary = 0, total = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) for (j = 0; j < n; j++) scanf("%d", &a[i][j]);
    for (i = 0; i < n; i++) {
        primary += a[i][i];
        secondary += a[i][n - 1 - i];
    }
    total = primary + secondary;
    if (n % 2 != 0) total -= a[n / 2][n / 2];
    printf("Primary Diagonal Sum = %d\n", primary);
    printf("Secondary Diagonal Sum = %d\n", secondary);
    printf("Total Diagonal sum = %d", total);
    return 0;
}
