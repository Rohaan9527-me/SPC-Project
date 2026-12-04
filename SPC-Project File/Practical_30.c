#include <stdio.h>
#include <string.h>

void reverse(char s[])
{
int i, j;
for (i = 0, j = (int)strlen(s) - 1; i < j; i++, j--) {
char t = s[i];
s[i] = s[j];
s[j] = t;
}
}
