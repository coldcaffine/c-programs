// insert at end of an array
#include <stdio.h>

int main()
{
    int arr[100]; // extra room for the new element
    int n, value;

    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter element to insert at end: ");
    scanf("%d", &value);

    arr[n] = value; // place at the end
    n++;            // size grows by 1

    printf("New array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}