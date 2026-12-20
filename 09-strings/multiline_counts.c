#include <stdio.h>
#include <ctype.h>

int main(void) {
    int ch;
    long lines = 0, words = 0, chars = 0;
    int in_word = 0;

    printf("Enter text (Ctrl+Z then Enter on Windows, or Ctrl+D on Unix, to finish):\n");
    while ((ch = getchar()) != EOF) {
        if (ch == '\n') {
            lines++;
            in_word = 0;
        } else {
            chars++; /* excludes newlines */
            if (isspace((unsigned char)ch)) {
                in_word = 0;
            } else if (!in_word) {
                in_word = 1;
                words++;
            }
        }
    }

    printf("Lines = %ld, Words = %ld, Characters (no newlines) = %ld\n", lines, words, chars);
    return 0;
}