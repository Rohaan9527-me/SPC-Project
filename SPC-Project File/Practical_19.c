#include <stdio.h>

int isPrime(int n);

int main()
{
int low, high, i;
printf("Enter lower and upper limit: ");
scanf("%d %d", &low, &high);

printf("Prime numbers: ");
for (i = low; i <= high; i++)
if (isPrime(i))
printf("%d ", i);
printf("\n");
return 0;
}
