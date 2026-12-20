#include <stdio.h>
#include <ctype.h>

int main(void) {
    char s[512];
    int chars = 0, words = 0, in_word = 0;

    printf("Enter a line: ");
    if (!fgets(s, sizeof(s), stdin)) return 0;

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        chars++;
        if (isspace((unsigned char)s[i])) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }

    printf("Characters = %d, Words = %d\n", chars, words);
    return 0;
}