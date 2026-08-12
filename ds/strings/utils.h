#ifndef STR_UTILS
#define STR_UTILS

// decls
int     STR_length(const char *s);
void    STR_reverse_inplace(char *s);
void    STR_upper_inplace(char *s);
char*   STR_search_letter(const char *s, const char c);
char*   STR_search_letter_last(const char *s, const char c);      // can probably merge this with STR_search_letter
int     STR_copy(char *dest, const char *src);
int     STR_compare(const char *s1, const char *s2);
char*   STR_find_substring(const char *src, const char *substring);

// definitions
int STR_length(const char *s) {
    if (s == NULL) {
        return -1;
    }

    int len = 0;
    while (*s) {
        s++;
        len++;
    };

    return len;
}

void STR_reverse_inplace(char *s) {
    char *start = s, *last = NULL;
    while (*s) {
        s++;
    }
    last = s - 1;

    // if last < start, 1 or 0 string passed. do nothing.
    if (last < start) return;

    char tmp;
    while (start < last) {
        tmp = *last;
        *last = *start;
        *start = tmp;

        start++;
        last--;
    }
}

void STR_upper_inplace(char *s) {
    if (s == NULL) {
        return;
    }

    while (*s) {
        if (*s >= 'a' && *s <= 'z') {
            *s = *s - 'a' + 'A';
        }
        s++;
    }
}

char* STR_search_letter(const char *s, const char c) {
    if (s == NULL) {
        return NULL;
    }

    while (*s) {
        if (*s == c) {
            return (char *) s;
        }
        s++;
    }
    return NULL;
}

char* STR_search_letter_last(const char *s, const char c) {
    if (s == NULL) {
        return NULL;
    }
    char *l = NULL;
    while (*s) {
        if (*s == c) {
            l = (char *) s;
        }
        s++;
    }
    return l;
}


int STR_copy(char *dest, const char *src) {
    // dangerous function. we DO NOT KNOW if either the src or the dest are valid strings or not
    while (*src) {
        *dest = *src;
        src++;
        dest++;
    }
    *dest = '\0';
    // no checks
}

int STR_compare(const char *s1, const char *s2) {
    // if either s1 or s2 is NULL return INT_MAX;
    if (s1 == NULL || s2 == NULL) return 257;

    while (*s1 == *s2 && *s1 && *s2) { s1++; s2++; }
    
    return (*s1 - *s2);
}

char* STR_find_substring(const char *src, const char *substring) {
    if (src == NULL || substring == NULL) {
        return NULL;
    }

    const char *tsstr = NULL;;
    const char *tsrc = NULL;
    while (*src) {
        tsrc = src;
        tsstr = substring;

        while (*tsstr && *tsrc && *tsrc == *tsstr) {
            tsstr++;
            tsrc++;
        }
        if (*tsstr == '\0') return src;

        src++;
    }
    return NULL;
}

#endif