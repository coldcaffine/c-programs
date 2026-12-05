// Armstrong number

#include <stdio.h>
int main()
{
    int n, temp, digit, count = 0;
    long long sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    while (temp > 0)
    {
        count++;
        temp /= 10;
    }

    temp = n;
    while (temp > 0)
    {
        digit = temp % 10;
        long long p = 1;
        for (int i = 0; i < count; i++)
            p *= digit;
        sum += p;
        temp /= 10;
    }

    if (sum == n)
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is not an armstrong numnber\n", n);

    return 0;
}
