// square root

#include <stdio.h>
#include <math.h>

double squareRoot(double n)
{
    return sqrt(n);
}

int main()
{
    double n;
    printf("Enter a number: ");
    scanf("%lf", &n);

    if (n < 0)
        printf("Square root of a negative number is not real\n");
    else
        printf("Square root: %.4f\n", squareRoot(n));
    return 0;
}