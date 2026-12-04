#include <stdio.h>

int main(void) {
    int myarray[100], n, i, newele, posi;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &myarray[i]);
    scanf("%d %d", &newele, &posi);
    for (int j = n; j >= posi; j--) myarray[j] = myarray[j - 1];
    myarray[2] = newele;
    for (i = 0; i <= n; i++) printf("%d ", myarray[i]);
    return 0;
}
