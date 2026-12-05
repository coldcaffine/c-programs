// Dngling pointer
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p = malloc(sizeof(int));
    *p = 10;
    free(p);  // memory released, p is now DANGLING
    p = NULL; // fix: set to NULL right after free
    return 0;
}
