#include <stdio.h>

int main()
{
    int start, end, n, temp, digit;
    int count, sum, power, i;

    printf("Enter starting and ending range: ");
    scanf("%d %d", &start, &end);

    printf("Armstrong numbers: ");

    for (n = start; n <= end; n++)
    {
        if (n < 0)
            continue;

        temp = n;
        count = 0;
        sum = 0;

        do
        {
            count++;
            temp = temp / 10;
        } while (temp != 0);

        temp = n;

        while (temp != 0)
        {
            digit = temp % 10;
            power = 1;

            for (i = 1; i <= count; i++)
                power = power * digit;

            sum = sum + power;
            temp = temp / 10;
        }

        if (sum == n)
            printf("%d ", n);
    }

    return 0;
}
