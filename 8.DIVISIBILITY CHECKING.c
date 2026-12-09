#include <stdio.h>

int main()
{
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num % 3 == 0 && num % 5 == 0)
    {
        printf("Divisible by both 3 and 5");
    }
    else if (num % 3 == 0)
    {
        printf("Divisible by 3 only");
    }
    else if (num % 5 == 0)
    {
        printf("Divisible by 5 only");
    }
    else
    {
        printf("Not divisible by both 3 and 5");
    }

    return 0;
}#include <stdio.h>

int main()
{
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num % 3 == 0 && num % 5 == 0)
    {
        printf("Divisible by both 3 and 5");
    }
    else if (num % 3 == 0)
    {
        printf("Divisible by 3 only");
    }
    else if (num % 5 == 0)
    {
        printf("Divisible by 5 only");
    }
    else
    {
        printf("Not divisible by both 3 and 5");
    }

    return 0;
}