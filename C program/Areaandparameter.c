#include <stdio.h>

int main(void)
{
    int length = 12;
    int width = 5;
    int area = length * width;
    int perimeter = 2 * (length + width);

    printf("Area = %d\n", area);
    printf("Perimeter = %d\n", perimeter);

    return 0;
}