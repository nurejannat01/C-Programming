#include <stdio.h>

int main()
{
    int a[100], n, i;
    int largest, second;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    largest = a[0];
    second = 0;

    for (i = 1; i < n; i++)
    {
        if (a[i] > largest)
        {
            second = largest;
            largest = a[i];
        }
        else if (a[i] < largest &&
                 (second == 0 || a[i] > second))
        {
            second = a[i];
        }
    }

    printf("Second largest = %d", second);

    return 0;
}
