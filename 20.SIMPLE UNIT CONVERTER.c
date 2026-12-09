#include <stdio.h>

int main()
{
    int choice;
    float value, result;

    printf("1. Kilometres to Metres\n");
    printf("2. Metres to Centimetres\n");
    printf("3. Kilograms to Grams\n");
    printf("4. Rupees to Paise\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter the value: ");
    scanf("%f", &value);

    switch(choice)
    {
        case 1:
            result = value * 1000;
            printf("Metres = %.2f", result);
            break;

        case 2:
            result = value * 100;
            printf("Centimetres = %.2f", result);
            break;

        case 3:
            result = value * 1000;
            printf("Grams = %.2f", result);
            break;

        case 4:
            result = value * 100;
            printf("Paise = %.2f", result);
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}