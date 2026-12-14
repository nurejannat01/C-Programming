#include <stdio.h>

int main()
{
    float salary, tax, rate;

    printf("Enter salary: ");
    scanf("%f", &salary);

    printf("Enter tax rate (in percentage): ");
    scanf("%f", &rate);

    tax = (salary * rate) / 100;

    printf("Income Tax = %.2f", tax);

    return 0;
}
