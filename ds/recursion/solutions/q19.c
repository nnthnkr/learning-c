// q19. RF to replace a character in string
#include <stdio.h>

void replace_char(char *s, char c, char r) {
    if (*s == '\0') { return; }
    if (*s == c) { *s = r; }
    replace_char(s + 1, c, r);
}

int main(void) {
    char s[] = "The Quick Brown Fox Jumps Over A Lazy Dog";
    char c = 'o', r = 'i';

    printf("Before: %s\n", s);
    replace_char(s, c, r);
    printf("After: %s\n", s);

    return 0;
}
