#include <stdio.h>

int main(void) {
    int printnumber(int x, int y) {
        printf("Hello world %d", x + y);
        return x + y;
    }
    int main(void) {
        int a = 7, b = 9;
        printnumber(a, b);
        return 0;
    }
    return 0;
}
