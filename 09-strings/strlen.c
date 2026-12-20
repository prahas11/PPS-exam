#include <stdio.h>

int main(void) {
    char s[256];
    int len = 0;

    printf("Enter a string: ");
    if (!fgets(s, sizeof(s), stdin)) return 0;

    while (s[len] != '\0' && s[len] != '\n') {
        len++;
    }

    printf("Length = %d\n", len);
    return 0;
}