
#include <stdio.h>

int main()
{
    int a[100], n, i;
    int largest, second, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    largest = a[0];

    for (i = 1; i < n; i++)
    {
        if (a[i] > largest)
            largest = a[i];
    }

    for (i = 0; i < n; i++)
    {
        if (a[i] < largest)
        {
            if (found == 0 || a[i] > second)
            {
                second = a[i];
                found = 1;
            }
        }
    }

    if (found)
        printf("Second largest = %d", second);
    else
        printf("Second largest does not exist");

    return 0;
}
