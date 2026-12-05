// read a string from a file and print it
#include <stdio.h>

int main()
{
    FILE *fp = fopen("data.txt", "r");
    char s[200];

    if (fp == NULL)
    {
        printf("Could not open data.txt. Create it first with some text.\n");
        return 1;
    }

    fgets(s, sizeof(s), fp); // read one line
    printf("File says: %s\n", s);

    fclose(fp);
    return 0;
}