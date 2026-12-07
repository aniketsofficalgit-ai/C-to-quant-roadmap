#include <stdio.h>

int main(void)
{
    int count = 0;
    int sum = 0;
    printf("Divisible numbers:");

    for (int number = 1; number <= 50; number++)
    {
        if (number % 5 == 0)
        {
            printf(" %d", number);
            count++;
            sum += number;
        }
    }

    printf("\nCount: %d\n", count);
    printf("Sum: %d\n", sum);

    return 0;
}