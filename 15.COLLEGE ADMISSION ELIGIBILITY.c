#include <stdio.h>

int main()
{
    int maths, physics, chemistry, total;

    printf("Enter Mathematics mark: ");
    scanf("%d", &maths);

    printf("Enter Physics mark: ");
    scanf("%d", &physics);

    printf("Enter Chemistry mark: ");
    scanf("%d", &chemistry);

    total = maths + physics + chemistry;

    if (maths >= 60 && physics >= 50 && chemistry >= 50 && total >= 180)
    {
        printf("Eligible for Admission");
    }
    else
    {
        printf("Not Eligible for Admission");
    }

    return 0;
}