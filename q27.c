// replace file data with the number of vowels
#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp = fopen("data.txt", "r");
    char s[200];
    int vowels = 0;

    if (fp == NULL)
    {
        printf("Could not open data.txt\n");
        return 1;
    }
    fgets(s, sizeof(s), fp);
    fclose(fp);

    for (int i = 0; s[i] != '\0'; i++)
    {
        char c = tolower(s[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            vowels++;
    }

    fp = fopen("data.txt", "w"); // "w" erases old content
    fprintf(fp, "%d", vowels);
    fclose(fp);

    printf("Replaced file content with vowel count: %d\n", vowels);
    return 0;
}