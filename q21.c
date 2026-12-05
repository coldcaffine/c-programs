// lowercase vowels to uppercase
#include <stdio.h>
#include <string.h>

int main()
{
    char s[200];
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
            s[i] = s[i] - 32; // 'a' (97) -> 'A' (65)
    }
    printf("Result: %s", s);
    return 0;
}