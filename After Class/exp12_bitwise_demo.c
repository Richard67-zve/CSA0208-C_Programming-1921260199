#include <stdio.h>

int main(void)
{
    unsigned int a, b;
    scanf("%u%u", &a, &b);

    printf("a & b = %u\n", a & b);
    printf("a | b = %u\n", a | b);
    printf("a ^ b = %u\n", a ^ b);
    printf("~a = %u\n", ~a);
    printf("~b = %u\n", ~b);
    printf("a << 1 = %u\n", a << 1);
    printf("a >> 1 = %u\n", a >> 1);

    return 0;
}
