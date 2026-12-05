// calloc 300 integers store 1 to 500
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr = (int *)calloc(500, sizeof(int)); // 500 ints, all set to 0
    if (arr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (int i = 0; i < 500; i++)
        arr[i] = i + 1; // 1, 2, ..., 500

    printf("First: %d, Last: %d\n", arr[0], arr[499]);

    free(arr); // always free
    arr = NULL;
    return 0;
}