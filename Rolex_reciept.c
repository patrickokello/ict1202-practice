#include <stdio.h>

int main(void)
{
    const int chapatiPrice = 1000;
    const int eggPrice = 500;
    const int tomatoPrice = 200;
    const int onionPrice = 100;

    int chapatiQty = 0;
    int eggQty = 0;
    int tomatoQty = 0;
    int onionQty = 0;

    printf("Enter number of chapatis: ");
    scanf("%d", &chapatiQty);

    printf("Enter number of eggs: ");
    scanf("%d", &eggQty);

    printf("Enter number of tomato portions: ");
    scanf("%d", &tomatoQty);

    printf("Enter number of onion portions: ");
    scanf("%d", &onionQty);

    int chapatiCost = chapatiQty * chapatiPrice;
    int eggCost = eggQty * eggPrice;
    int tomatoCost = tomatoQty * tomatoPrice;
    int onionCost = onionQty * onionPrice;
    int total = chapatiCost + eggCost + tomatoCost + onionCost;

    printf("\nROLEX RECEIPT\n");
    printf("------------------------------------------\n");
    printf("%-12s %5s %10s %10s\n", "Item", "Qty", "Unit (UGX)", "Cost (UGX)");
    printf("%-12s %5d %10d %10d\n", "Chapati", chapatiQty, chapatiPrice, chapatiCost);
    printf("%-12s %5d %10d %10d\n", "Egg", eggQty, eggPrice, eggCost);
    printf("%-12s %5d %10d %10d\n", "Tomato", tomatoQty, tomatoPrice, tomatoCost);
    printf("%-12s %5d %10d %10d\n", "Onion", onionQty, onionPrice, onionCost);
    printf("------------------------------------------\n");
    printf("TOTAL: UGX %d\n", total);

    return 0;
}
