#include <stdio.h>

int main()
{
    int a[100], n, key, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element: ");
    scanf("%d", &key);

    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
        {
            printf("First occurrence at position %d", i + 1);
            return 0;
        }
    }

    printf("Element not found");

    return 0;
}
