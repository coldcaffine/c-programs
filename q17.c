// English alphabet using a pointer
#include <stdio.h>
int main()
{
    char alphabet[] = "abcdefghijklmnopqrstuvwxyz";
    char *p = alphabet;

    while (*p != '\0')
    {
        printf("%c ", *p);
        p++;
    }

    printf("\n");
    return 0;
}