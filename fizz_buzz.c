#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        char result[10] = "";

        if (i % 3 == 0)
            strcat(result, "Fizz");
        if (i % 5 == 0)
            strcat(result, "Buzz");

        if (result[0] == '\0')
            printf("%d\n", i);
        else
            printf("%s\n", result);
    }

    return 0;
}
