#include <stdio.h>

int main()
{
    int years_of_experience;
    float basic_salary;

    printf("Enter years of experience: ");
    scanf("%d", &years_of_experience);

    printf("Enter basic salary (in ?): ");
    scanf("%f", &basic_salary);

    if (years_of_experience > 5 && basic_salary > 25000) 
	{
        printf("Eligible for Special Bonus\n");
    }
	 else 
	 {
        printf("Not eligible for Special Bonus\n");
     }

    return 0;
}
