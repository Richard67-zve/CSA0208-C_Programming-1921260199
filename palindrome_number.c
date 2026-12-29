#include <stdio.h>

int main(void)
{
    int n, temp;
    long long reverse = 0;

    scanf("%d", &n);

    if (n < 0)
    {
        printf("Not Palindrome\n");
        return 0;
    }

    temp = n;
    while (temp > 0)
    {
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
    }

    if (n == reverse)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}
