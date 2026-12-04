#include <stdio.h>

int main()
{
int i, j, n = 6;

// Pattern (a)
printf("(a)\n");
for (i = 1; i <= n; i++)
{
for (j = 1; j <= i; j++)
printf("* ");
printf("\n");
}

// Pattern (b)
printf("\n(b)\n");
for (i = 1; i <= n; i++)
{
for (j = 1; j <= n - i; j++)
printf("  ");
for (j = 1; j <= i; j++)
printf("* ");
printf("\n");
}
return 0;
}
