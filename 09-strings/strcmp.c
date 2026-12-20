#include <stdio.h>

int main(void) {
    char a[256], b[256];
    int i = 0;

    printf("Enter first string: ");
    if (!fgets(a, sizeof(a), stdin)) return 0;
    printf("Enter second string: ");
    if (!fgets(b, sizeof(b), stdin)) return 0;

    while (a[i] != '\0' && a[i] != '\n' && b[i] != '\0' && b[i] != '\n') {
        if (a[i] != b[i]) break;
        i++;
    }

    char ca = (a[i] == '\n') ? '\0' : a[i];
    char cb = (b[i] == '\n') ? '\0' : b[i];
    int diff = (unsigned char)ca - (unsigned char)cb;

    if (diff == 0) printf("Strings are equal\n");
    else if (diff < 0) printf("First is smaller (diff = %d)\n", diff);
    else printf("First is greater (diff = %d)\n", diff);

    return 0;
}