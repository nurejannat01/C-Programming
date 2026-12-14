#include <stdio.h>

int main()
{
    int start, end, n, i, sum;

    printf("Enter starting and ending range: ");
    scanf("%d %d", &start, &end);

    printf("Perfect numbers: ");

    for (n = start; n <= end; n++)
    {
        sum = 0;

        for (i = 1; i < n; i++)
        {
            if (n % i == 0)
                sum = sum + i;
        }

        if (n > 0 && sum == n)
            printf("%d ", n);
    }

    return 0;
}
