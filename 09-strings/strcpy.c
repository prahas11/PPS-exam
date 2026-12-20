#include <stdio.h>

int main(void) {
    char src[256], dst[256];
    int i = 0;

    printf("Enter source string: ");
    if (!fgets(src, sizeof(src), stdin)) return 0;

    while (src[i] != '\0' && src[i] != '\n') {
        dst[i] = src[i];
        i++;
    }
    dst[i] = '\0';

    printf("Copied string: %s\n", dst);
    return 0;
}