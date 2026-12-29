#include <stdio.h>

int main(void)
{
    int choice, price, amount;

    printf("1. Water - Rs.10\n");
    printf("2. Chips - Rs.20\n");
    printf("3. Juice - Rs.25\n");
    printf("4. Biscuit - Rs.15\n");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1: price = 10; break;
        case 2: price = 20; break;
        case 3: price = 25; break;
        case 4: price = 15; break;
        default:
            printf("Invalid Choice\n");
            return 0;
    }

    scanf("%d", &amount);

    if (amount >= price)
    {
        printf("Item Dispensed\n");
        printf("Change = Rs.%d\n", amount - price);
    }
    else
        printf("Insufficient Amount\n");

    return 0;
}
