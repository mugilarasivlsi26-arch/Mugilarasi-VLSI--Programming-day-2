#include <stdio.h>

int main()
{
    int userid, pin;

    printf("Enter User ID: ");
    scanf("%d", &userid);

    printf("Enter PIN: ");
    scanf("%d", &pin);

    if(userid == 1001 && pin == 1234)
    {
        printf("Login Successful");
    }
    else
    {
        printf("Invalid Login");
    }

    return 0;
}