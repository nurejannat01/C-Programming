#include <stdio.h>

int main()
{
    int start, end, n, temp, digit;
    int i, fact, sum;

    printf("Enter starting and ending range: ");
    scanf("%d %d", &start, &end);

    printf("Strong numbers: ");

    for (n = start; n <= end; n++)
    {
        if (n < 0)
            continue;

        temp = n;
        sum = 0;

        do
        {
            digit = temp % 10;
            fact = 1;

            for (i = 1; i <= digit; i++)
            {
                fact = fact * i;
            }

            sum = sum + fact;
            temp = temp / 10;

        } while (temp != 0);

        if (sum == n)
            printf("%d ", n);
    }

    return 0;
}
