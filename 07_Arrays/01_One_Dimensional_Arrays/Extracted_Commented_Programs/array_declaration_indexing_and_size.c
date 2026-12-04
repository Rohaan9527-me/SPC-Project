#include <stdio.h>

int main(void) {
    int myarray[5];
    int myarray1[] = {1, 6, 5, 9, 8};
    printf("%d\n", myarray1[3]);
    myarray1[3] = 12;
    printf("%d\n", myarray1[3]);
    for (int i = 0; i < 5; i++) {
        printf("%d ", myarray1[i]);
    }
    printf("\n%d\n", sizeof(myarray1[0]));
    printf("%d\n", sizeof(myarray1));
    int length = sizeof(myarray1) / sizeof(myarray1[0]);
    printf("%d\n", length);
    return 0;
}
