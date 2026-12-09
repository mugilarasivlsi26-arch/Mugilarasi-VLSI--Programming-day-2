#include <stdio.h>

int main()
{
    int units;
    char type;
    float bill;

    printf("Enter units consumed: ");
    scanf("%d", &units);

    printf("Enter connection type (D/C): ");
    scanf(" %c", &type);

    if (type == 'D' || type == 'd')
    {
        if (units <= 100)
            bill = units * 2;
        else
            bill = units * 4;
    }
    else if (type == 'C' || type == 'c')
    {
        if (units <= 100)
            bill = units * 5;
        else
            bill = units * 8;
    }
    else
    {
        printf("Invalid Connection Type");
        return 0;
    }

    printf("Electricity Bill = Rs. %.2f", bill);

    return 0;
}