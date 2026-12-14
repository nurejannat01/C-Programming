
#include <stdio.h>

int main()
{
    int a[100], n, key, i, pos = -1;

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
            pos = i;
    }

    if(pos != -1)
        printf("Last occurrence at position %d", pos + 1);
    else
        printf("Element not found");

    return 0;
}
