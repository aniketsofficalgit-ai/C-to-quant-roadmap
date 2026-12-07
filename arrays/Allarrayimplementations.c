#include <stdio.h>

int main(void)
{
    const int size = 5;
    int numbers[5];
    int sum = 0;
    int largest;
    int smallest;

    printf("Enter 5 integers:\n");

    for (int i = 0; i < size; i++)
    {
        scanf("%d", &numbers[i]);
    }

    largest = numbers[0];
    smallest = numbers[0];

    printf("Numbers:");

    for (int i = 0; i < size; i++)
    {
        printf(" %d", numbers[i]);
        sum += numbers[i];

        if (numbers[i] > largest)
            largest = numbers[i];

        if (numbers[i] < smallest)
            smallest = numbers[i];
    }

    printf("\nSum: %d\n", sum);
    printf("Reverse:");

    for (int i = size - 1; i >= 0; i--)
    {
        printf(" %d", numbers[i]);
    }

    printf("\nLargest: %d\n", largest);
    printf("Smallest: %d\n", smallest);

    return 0;
}