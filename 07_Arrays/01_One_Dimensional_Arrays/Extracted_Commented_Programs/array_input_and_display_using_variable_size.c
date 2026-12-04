#include <stdio.h>

int main(void) {
    int n, input;
    scanf("%d", &n);
    int myarray2[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &input);
        myarray2[i] = input;
    }
    for (int j = 0; j < n; j++) {
        printf("%d", myarray2[j]);
    }
    return 0;
}
