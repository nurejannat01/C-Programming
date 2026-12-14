#include <stdio.h>

int main()
{
    int n, i, j, count, total = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    printf("Prime numbers: ");

    for (i = 2; i <= n; i++)
    {
        count = 0;

        for (j = 1; j <= i; j++)
        {
            if (i % j == 0)
                count++;
        }

        if (count == 2)
        {
            printf("%d ", i);
            total++;
        }
    }

    printf("\nTotal prime numbers = %d", total);

    return 0;
}
