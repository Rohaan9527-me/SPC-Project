#include <stdio.h>

int main(void) {
    int twod[2][3] = {{11, 12, 13}, {22, 23, 24}};
    printf("%d\n", twod[1][1]);
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) printf("%d ", twod[i][j]);
        printf("\n");
    }
    return 0;
}
