#include <stdio.h>

int main(void) {
    char s[256];
    int len = 0;

    printf("Enter a string: ");
    if (!fgets(s, sizeof(s), stdin)) return 0;

    while (s[len] != '\0' && s[len] != '\n') len++;
    s[len] = '\0';

    for (int i = 0, j = len - 1; i < j; i++, j--) {
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
    }

    printf("Reversed: %s\n", s);
    return 0;
}