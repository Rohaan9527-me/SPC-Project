#include <stdio.h>

int main()
{
int n, temp, digit, count = 0, sum = 0, i, power;

printf("Enter a number: ");
scanf("%d", &n);

// Count the digits
for (temp = n; temp > 0; temp = temp / 10)
count++;

// Add each digit raised to the power of count
for (temp = n; temp > 0; temp = temp / 10)
{
digit = temp % 10;
power = 1;
for (i = 1; i <= count; i++)
power = power * digit;
sum = sum + power;
}

if (sum == n)
printf("%d is an Armstrong number\n", n);
else
printf("%d is not an Armstrong number\n", n);
return 0;
}
