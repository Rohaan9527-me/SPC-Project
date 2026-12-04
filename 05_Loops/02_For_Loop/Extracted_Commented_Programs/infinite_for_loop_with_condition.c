#include <stdio.h>

int main(void) {
    int i = 1;
    for (;;) {
        if (i <= 10) {
            printf("%d\n", i);
            i++;
        }
    }
    return 0;
}
