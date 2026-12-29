#include <stdio.h>

int main(void)
{
    int day, month, year;
    int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30,
                         31, 31, 30, 31, 30, 31};

    scanf("%d%d%d", &day, &month, &year);

    int leap = (year > 0) &&
               ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0));

    if (leap)
        daysInMonth[2] = 29;

    if (year > 0 && month >= 1 && month <= 12 &&
        day >= 1 && day <= daysInMonth[month])
        printf("Valid Date\n");
    else
        printf("Invalid Date\n");

    if (leap)
        printf("Leap Year\n");
    else
        printf("Not a Leap Year\n");

    return 0;
}
