// natural number
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n >= 1)
        printf("%d is a natural number\n", n);
    else
        printf("%d is not a natrual number\n", n);
    return 0;
}