// swap case
#include <stdio.h>

int main()
{
    char s[200];
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0'; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
            s[i] = s[i] - 32; // lower -> upper
        else if (s[i] >= 'A' && s[i] <= 'Z')
            s[i] = s[i] + 32; // upper -> lower
    }
    printf("Result: %s", s);
    return 0;
}