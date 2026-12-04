#include <stdio.h>

int main(void) {
    int a, b, count = 0;
    scanf("%d", &a);
    b = a;
    for (int i = 0; i <= b; i++) {
        if ((a & 1) == 1) {
            count++;
        }
        a = a >> 1;
    }
    printf("%d", count);
    return 0;
}
