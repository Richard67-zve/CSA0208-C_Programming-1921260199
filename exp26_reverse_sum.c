#include <stdio.h>

int main(void)
{
    int n, digit, sum = 0;
    long long temp, reverse = 0;

    scanf("%d", &n);
    temp = n;
    if (temp < 0)
        temp = -temp;

    while (temp > 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        sum += digit;
        temp /= 10;
    }

    if (n < 0)
        reverse = -reverse;

    printf("Reversed Number = %lld\n", reverse);
    printf("Sum of Digits = %d\n", sum);
    return 0;
}
