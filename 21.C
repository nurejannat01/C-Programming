
#include <stdio.h>

int main()
{
    int total, hours, minutes, seconds;

    printf("Enter total seconds: ");
    scanf("%d", &total);

    hours = total / 3600;
    minutes = (total % 3600) / 60;
    seconds = total % 60;

    printf("Hours = %d\n", hours);
    printf("Minutes = %d\n", minutes);
    printf("Seconds = %d\n", seconds);

    return 0;
}

