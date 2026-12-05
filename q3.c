// Average of 3 numbers

#include <stdio.h>
int main()
{
    float x, y, z;
    printf("Enter 3 numbers: ");
    scanf("%f %f %f", &x, &y, &z);
    printf("Average = %.2f\n", (x + y + z) / 3);
    return 0;
}