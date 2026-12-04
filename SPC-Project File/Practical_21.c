#include <stdio.h>

int total = 100;

void counter(void)
{
auto int a = 0;
static int s = 0;
a++;
s++;
printf("auto = %d, static = %d\n", a, s);
}
