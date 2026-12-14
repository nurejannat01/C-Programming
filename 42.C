#include <stdio.h>

int main()
{
    int marks;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 60 && marks <= 100)
        printf("Eligible for admission");
    else if (marks >= 0 && marks < 60)
        printf("Not eligible for admission");
    else
        printf("Invalid marks");

    return 0;
}
