#include <stdio.h>

int main(void)
{
    int marks;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid score\n");
    }
    else if (marks >= 90)
    {
        printf("A is the grade\n");
    }
    else if (marks >= 80)
    {
        printf("B is the grade\n");
    }
    else if (marks >= 70)
    {
        printf("C is the grade\n");
    }
    else
    {
        printf("F is the grade\n");
    }

    return 0;
}