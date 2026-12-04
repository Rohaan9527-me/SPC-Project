#include <stdio.h>

int main(void) {
    int myarray2[100];
    int n, input, sum = 0, max = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &input);
        myarray2[i] = input;
    }
    int min = myarray2[0];
    for (int j = 0; j < n; j++) {
        printf("%d ", myarray2[j]);
        sum = sum + myarray2[j];
        if (max < myarray2[j]) max = myarray2[j];
        if (min > myarray2[j]) min = myarray2[j];
    }
    printf("%d %d %d", sum, max, min);
    return 0;
}
