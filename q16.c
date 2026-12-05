// Array in reverse order
#include <stdio.h>
int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int n = 5;

    printf("Reverse: ");
    for (int i = n - 1; i >= 0; i--)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
