// q20. RF to reverse a string.

#include <stdio.h>

void rev_string(char *str, int str_len);
void _rev_string(char *str, int str_len, int str_idx);

int main() {
    char str[] = "Hello";
    int n = sizeof(str) / sizeof(str[0]);
    printf("%d\n", n);

    printf("String: %s\n", str);
    rev_string(str, n);
    printf("String: %s\n", str);
    return 0;
}

void rev_string(char *str, int str_len) {
    if (str_len <= 1) { return; }
    _rev_string(str, str_len - 1, 0);
}

void _rev_string(char *str, int str_len, int str_idx) {
    if (str_idx >= (str_len / 2)) { return; }

//    printf("[Inside Function] String: %s\n", str);
    char tmp = str[str_idx];
    printf("Iteration: %d\ttmp: %c\tstring: %s\n", str_idx, tmp, str);
    str[str_idx] = str[str_len - str_idx - 1];
    printf("Swapped: %c and %c\n", tmp, str[str_len - str_idx - 1]);
    str[str_len - str_idx - 1] = tmp;
    _rev_string(str, str_len, str_idx + 1);
}
