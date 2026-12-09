#include <stdio.h>

int main()
{
    int age, price;
    char category;

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter ticket category (N/P): ");
    scanf(" %c", &category);

    if (age < 0)
    {
        printf("Invalid Age");
    }
    else if (age < 5)
    {
        price = 0;
    }
    else if (age >= 5 && age <= 12)
    {
        price = 50;
    }
    else if (age >= 13 && age <= 59)
    {
        price = 100;
    }
    else
    {
        price = 60;
    }

    if (age >= 0 && (category == 'P' || category == 'p'))
    {
        price = price + 50;
    }

    if (age >= 0 && (category == 'N' || category == 'n' ||
                     category == 'P' || category == 'p'))
    {
        printf("Ticket Price = Rs.%d", price);
    }
    else if (age >= 0)
    {
        printf("Invalid Category");
    }

    return 0;
}