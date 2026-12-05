// remove blank space 
#include <stdio.h>

int main() {
    char s[200];
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    int j = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] != ' ')
            s[j++] = s[i];                // keep only non-space characters
    }
    s[j] = '\0';

    printf("Result: %s", s);
    return 0;
}