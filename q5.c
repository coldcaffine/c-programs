// smallest of two numbers

#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a < b)
        printf("Smallest = %d\n", a);
    else
        printf("Smallest = %d\n", b);

    return 0;
}