#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    if (n & 1)
        printf("Odd\n");
    else
        printf("Even\n");

    return 0;
}
