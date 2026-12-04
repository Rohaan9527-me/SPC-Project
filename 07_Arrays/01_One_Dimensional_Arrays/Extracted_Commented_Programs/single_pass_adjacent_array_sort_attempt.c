#include <stdio.h>

int main(void) {
    int temp, i;
    int a[] = {31, 3, 5, 67, 28, 7};
    int length = sizeof(a) / sizeof(a[0]);
    for (int i = 0; i < length; i++) {
        if (a[i] > a[i + 1]) {
            temp = a[i];
            a[i] = a[i + 1];
            a[i + 1] = temp;
        }
    }
    for (i = 0; i < length; i++) printf("%d ", a[i]);
    return 0;
}
