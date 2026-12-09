#include <stdio.h>

int main() 
{
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number);

    if (number % 5 == 0) 
	{
        printf("Multiple of 5\n");
    }

    return 0;
}
