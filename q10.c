// primes in range
#include <stdio.h>
int main()
{
    int start, end;
    printf("Enter range (start and end): ");
    scanf("%d %d", &start, &end);

    printf("Primes: ");
    for (int n = start; n <= end; n++)
    {
        if (n < 2)
            continue;
        int isPrime = 1;
        for (int i = 2; i * i <= n; i++)
        {
            if (n % i == 0)
            {
                isPrime = 0;
                break;
            }
        }
        if (isPrime)
            printf("%d ", n);
    }
    printf("\n");
    return 0;
}