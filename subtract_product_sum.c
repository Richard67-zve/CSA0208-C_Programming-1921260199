/* Alternative approach: read the number as a string, not with / and %. */
#include <stdio.h>

int main(void)
{
    char number[30];
    int sum = 0;
    long long product = 1;

    scanf("%29s", number);

    for (int i = 0; number[i] != '\0'; i++)
    {
        int digit = number[i] - '0';
        sum += digit;
        product *= digit;
    }

    printf("Difference = %lld\n", product - sum);
    return 0;
}
