// Count occurrences of x
#include <stdio.h>
int main()
{
    int n, x, count = 0;
    printf("Enter the size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("Enter x: ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++)
        if (arr[i] == x)
            count++;
    printf("%d occurs %d time(s\n)", x, count);
    return 0;
}