// higest frequency character
#include <stdio.h>

int main()
{
    char s[200];
    int freq[256] = {0};

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++)
        freq[(unsigned char)s[i]]++;

    int maxIndex = 0;
    for (int i = 1; i < 256; i++)
        if (freq[i] > freq[maxIndex])
            maxIndex = i;

    printf("Most frequent: '%c' (%d times)\n", maxIndex, freq[maxIndex]);
    return 0;
}