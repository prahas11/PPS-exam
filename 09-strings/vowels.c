// hiii
#include <stdio.h>

int main(void) {
    char s[256];
    int vowels = 0;

    printf("Enter a string: ");
    if (!fgets(s, sizeof(s), stdin)) return 0;

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        char c = s[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            vowels++;
        }
    }

    printf("Vowels = %d\n", vowels);
    return 0;
}