#include <stdio.h>

int main(void) {
    char s[256];
    int len = 0, is_pal = 1;

    printf("Enter a string: ");
    if (!fgets(s, sizeof(s), stdin)) return 0;

    while (s[len] != '\0' && s[len] != '\n') len++;

    for (int i = 0, j = len - 1; i < j; i++, j--) {
        if (s[i] != s[j]) {
            is_pal = 0;
            break;
        }
    }

    printf("%s\n", is_pal ? "Palindrome" : "Not a palindrome");
    return 0;
}