#include <stdio.h>

int main(void) {
    char s[256];
    int pos, count, len = 0;

    printf("Enter string: ");
    if (!fgets(s, sizeof(s), stdin)) return 0;
    printf("Enter start index and number of chars to delete: ");
    if (scanf("%d %d", &pos, &count) != 2) return 0;

    while (s[len] != '\0' && s[len] != '\n') len++;
    s[len] = '\0';

    if (pos >= 0 && pos < len && count > 0) {
        int end = pos + count;
        if (end > len) end = len;
        int i = pos, j = end;
        while (s[j] != '\0') s[i++] = s[j++];
        s[i] = '\0';
    }

    printf("Result: %s\n", s);
    return 0;
}