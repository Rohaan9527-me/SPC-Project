#include <stdio.h>

int main(void) {
    int temp, i;
    int a[] = {31, 3, 5, 67, 28, 7};
    int length = sizeof(a) / sizeof(a[0]);
    for (i = 0; i < length; i++) {
        for (int j = 0; j < length; j++) {
            if (a[i] < a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    for (i = 0; i < length; i++) printf("%d ", a[i]);
    return 0;
}
