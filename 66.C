#include <stdio.h>

int main()
{
    int base, exponent, i;
    long long result = 1;

    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exponent);

    if (exponent < 0)
        printf("Enter a non-negative exponent");
    else
    {
        for (i = 1; i <= exponent; i++)
        {
            result = result * base;
        }

        printf("Power = %lld", result);
    }

    return 0;
}
