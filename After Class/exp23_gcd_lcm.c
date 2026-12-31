#include <stdio.h>

int main(void)
{
    int a, b, x, y, remainder, gcd;
    long long lcm;

    scanf("%d%d", &a, &b);

    if (a <= 0 || b <= 0)
    {
        printf("Enter two positive non-zero integers.\n");
        return 0;
    }

    x = a;
    y = b;

    while (y != 0)
    {
        remainder = x % y;
        x = y;
        y = remainder;
    }

    gcd = x;
    lcm = (long long)(a / gcd) * b;

    printf("GCD = %d\n", gcd);
    printf("LCM = %lld\n", lcm);
    return 0;
}
