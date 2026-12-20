#include <stdio.h>

int main(void) {
    char str[512], sub[256], out[768];
    int pos, len_str = 0, len_sub = 0;

    printf("Enter main string: ");
    if (!fgets(str, sizeof(str), stdin)) return 0;
    printf("Enter substring: ");
    if (!fgets(sub, sizeof(sub), stdin)) return 0;
    printf("Enter position (0-based): ");
    if (scanf("%d", &pos) != 1) return 0;

    while (str[len_str] != '\0' && str[len_str] != '\n') len_str++;
    while (sub[len_sub] != '\0' && sub[len_sub] != '\n') len_sub++;

    if (pos < 0) pos = 0;
    if (pos > len_str) pos = len_str;

    int k = 0;
    for (int i = 0; i < pos; i++) out[k++] = str[i];
    for (int i = 0; i < len_sub; i++) out[k++] = sub[i];
    for (int i = pos; i < len_str; i++) out[k++] = str[i];
    out[k] = '\0';

    printf("Result: %s\n", out);
    return 0;
}