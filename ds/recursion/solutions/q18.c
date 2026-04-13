// q18. RF to count number of vowels in string
#include <stdio.h>

int count_vowels(char *s) {
    if (*s == '\0') {
        return 0;
    }

    switch (*s) {
        case 'a':   case 'A':
        case 'e':   case 'E':
        case 'o':   case 'O':
        case 'u':   case 'U':   return 1 + count_vowels(s + 1);
        default:                return 0 + count_vowels(s + 1);              
    }
}

int main(void) {
    char *s = "The Quick Brown Fox Jumps Over A Lazy Dog";
    printf("%s: %d\n", s, count_vowels(s));

    return 0;
}
