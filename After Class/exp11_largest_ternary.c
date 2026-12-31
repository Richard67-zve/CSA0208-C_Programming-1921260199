#include <stdio.h>

int main(void)
{
    int a, b, largest;
    scanf("%d%d", &a, &b);

    largest = (a > b) ? a : b;

    printf("Largest = %d\n", largest);
    return 0;
}
