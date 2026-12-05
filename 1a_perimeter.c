// Perimeter of rectangle

#include <stdio.h>

int main()
{
    float a, b, perimeter;

    printf("Enter sides a and b: ");
    scanf("%f %f", &a, &b);

    perimeter = 2 * (a + b);
    printf("Perimeter = %.2f\n", perimeter);
    return 0;
}