#include <stdio.h>

int main(void) {
    char s[256], target;
    int idx = -1;

    printf("Enter string: ");
    if (!fgets(s, sizeof(s), stdin)) return 0;
    printf("Enter character to find: ");
    if (scanf(" %c", &target) != 1) return 0;

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] == target) {
            idx = i;
            break;
        }
    }

    printf("Index = %d\n", idx);
    return 0;
}