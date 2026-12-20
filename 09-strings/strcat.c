#include <stdio.h>

int main(void) {
    char a[512], b[256];
    int i = 0, j = 0;

    printf("Enter first string: ");
    if (!fgets(a, sizeof(a), stdin)) return 0;
    printf("Enter second string: ");
    if (!fgets(b, sizeof(b), stdin)) return 0;

    while (a[i] != '\0' && a[i] != '\n') i++;
    while (b[j] != '\0' && b[j] != '\n' && i < (int)sizeof(a) - 1) {
        a[i++] = b[j++];
    }
    a[i] = '\0';

    printf("Concatenated: %s\n", a);
    return 0;
}
