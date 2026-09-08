#ifndef STR_UTILS
#define STR_UTILS

// decls
char    STR_char_lower(const char ch);
char    STR_char_upper(const char ch);
int     STR_length(const char *s);
int     STR_count_vowels(const char *s);
int     STR_count_char(const char *s, const char ch);
int     STR_count_digits(const char *s);
int     STR_is_alpha(const char *s);
int     STR_is_numeric(const char *s);
int     STR_is_whitespace(const char ch);
int     STR_count_words_naive(const char *s);                           // (naive) word count = 1 + number of space
int     STR_count_words(const char *s);
void    STR_reverse_inplace(char *s);
void    STR_upper_inplace(char *s);
char*   STR_search_letter(const char *s, const char c);
char*   STR_search_letter_last(const char *s, const char c);      // can probably merge this with STR_search_letter
int     STR_copy(char *dest, const char *src);
int     STR_compare(const char *s1, const char *s2);
char*   STR_find_substring(const char *src, const char *substring);
char*   STR_find_substring_last(const char *src, const char *substring);
int     STR_count_substring(const char *src, const char *substring);    // -1 if either src or substring is NULL
int     STR_starts_with(const char *src, const char *sw_substring);
int     STR_ends_with(const char *src, const char *ew_substring);
int     STR_copy_n(char *src, char *dst, size_t n);
int     STR_append(char *dst, char *str);                               // append str to src
int     STR_append_n(char *dst, char *str, size_t n);                   // append at most n chars from str
char*   STR_duplicate(const char *src);                                 // make a dynamically allocated duplicate of src and return it.
int     STR_insert_char_at(char *src, char ch, size_t index);          // insert ch at index within src. I am assuming src is always large enough to accomodate.
int     STR_remove_char_at(char **src, size_t index);
int     STR_remove_all_char(char **src, char ch);                       // remove all occurrences of ch from src

// definitions
char STR_char_lower(const char ch) {
    if ('A' <= ch && ch <= 'Z') {
        return 'a' + (ch - 'A');
    } 
    return ch;
}
char STR_char_upper(const char ch) {
    if ('a' <= ch && ch <= 'z') {
        return 'A' + (ch - 'a');
    }
    return ch;
}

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

char* STR_find_substring_last(const char *src, const char *substring) {
    if (src == NULL || substring == NULL) {
        return NULL;
    }

    char *substr_last = NULL;

    const char *tsstr = NULL;
    const char *tsrc = NULL;
    while (*src) {
        tsrc = src;
        tsstr = substring;

        while (*tsstr && *tsrc && *tsrc == *tsstr) {
            tsstr++;
            tsrc++;
        }
        
        if (*tsstr == '\0') substr_last = src;

        src++;
    }
    return substr_last;
}


int STR_count_vowels(const char *s) {
    if (s == NULL) {
        return -1;
    }
    size_t c = 0;
    while (*s) {
        switch (*s) {
            case 'a': case 'A':
            case 'e': case 'E':
            case 'o': case 'O':
            case 'u': case 'U': c++;
            default: break;
        }
        s++;
    }
    return c;
}

int STR_count_char(const char *s, const char ch) {
    if (s == NULL) {
        return -1;
    }

    size_t c = 0;
    while (*s) {
        if (*s == ch) c++;
        s++; 
    }
    return c;
}
int STR_count_digits(const char *s) {
    if (s == NULL) {
        return -1;
    }
    size_t c = 0;
    while (*s) {
        switch (*s) {
            case '0': case '1': case '2': case '3': case '4': 
            case '5': case '6': case '7': case '8': case '9': c++;
            default: break; 
        }
        s++;
    }
    return c;
}
int STR_is_alpha(const char *s) {
    // for now there are only two return "types". true or false. basically no extra type to indicate null string. 
    if (s == NULL) {
        return 0;
    }
    
    while (('A' <= *s && *s <= 'Z') || ('a' <= *s && *s <= 'z')) s++;
    return *s == '\0';
}

int STR_is_numeric(const char *s) {
    if (s == NULL) {
        return 0;
    }
    while ('0' <= *s && *s <= '9') s++;
    return *s == '\0';
}

int STR_is_whitespace(const char ch) {
    return (ch == ' ' || ch == '\n' || ch == '\t');
}

// naive
int STR_count_words_naive(const char *s) {
    // space separated words.
    if (s == NULL) {
        return -1;
    }
    return 1 + STR_count_char(s, ' ');
}

// hopefully not naive
int STR_count_words(const char *s) {
    if (s == NULL) {
        return -1;
    }
    size_t wc = 0;

    // trim all whitespace characters to the left
    while (STR_is_whitespace(*s)) s++;
    
    /* AWKWARD CODE */
    // while (*s) {
    //     if (STR_is_whitespace(*s)) {
    //         while (STR_is_whitespace(*s)) s++;
    //         if (*s) wc++;
    //         continue;
    //     }
    //     s++;
    // }

    // I can count words by detecting the first non-whitespace character of a word and then continuing until I reach a whitespace
    // then skip all the whitespace characters between the end of this word and the beginning of the next.
    while (*s) {
        // after trimming all the left-spaces, we are at the first word of our string.
        wc++;
        // skip remaining characters until whitespace is found
        while (*s && !STR_is_whitespace(*s)) s++;
        // skip all whitespace
        while (*s && STR_is_whitespace(*s)) s++;
    }

    return wc;
}

int STR_count_substring(const char *src, const char *substring) {
    if (src == NULL || substring == NULL) {
        return -1;
    }

    // if length of substring is greater src, return -2
    if (STR_length(substring) > STR_length(src)) {              // this here is problematic.
        return -2;
    }

    int substring_count = 0;

    // code copied from STR_find_substring
    const char *tsstr = NULL;               // t just means temporary
    const char *tsrc = NULL;
    while (*src) {
        tsrc = src;
        tsstr = substring;

        while (*tsstr && *tsrc && STR_char_lower(*tsrc) == STR_char_lower(*tsstr)) {
            tsstr++;
            tsrc++;
        }
        if (*tsstr == '\0') { 
            substring_count++;
            src = tsrc;
        } else {
            src++;
        }
    }
    return substring_count;
}

int STR_starts_with(const char *src, const char *sw_substring) {
    if (src == NULL || sw_substring == NULL) {
        return 0;
    }

    return STR_find_substring(src, sw_substring) == src;
}

int STR_ends_with(const char *src, const char *ew_substring) {
    if (src == NULL || ew_substring == NULL) {
        return 0;
    }
    
    return *(STR_find_substring_last(src, ew_substring) + STR_length(ew_substring)) == '\0';
}

int STR_copy_n(char *src, char *dst, size_t n) {
    if (src == NULL || dst == NULL) {
        return 1;
    }

    while (*src && n) {
        *dst = *src;
        src++;
        dst++;
        n--;
    }
    *dst = '\0';

    return 0;
}

int STR_append(char *dst, char *str) {
    if (dst == NULL || str == NULL) {
        return -1;
    }

    // just assume dst has enough space to manage appending str
    while (*dst) dst++;

    while (*str) {
        *dst = *str;
        str++; dst++;
    }
    *dst = '\0';

    return 0;
}

int STR_append_n(char *dst, char *str, size_t n) {
    if (dst == NULL || str == NULL) {
        return -1;
    }

    while (*dst) dst++;
    while (*str && n) {
        *dst = *str;
        dst++; str++; n--;   
    }

    // some error handling is required.

    return 0;
}

char* STR_duplicate(const char *src) {
    if (src == NULL) {
        return NULL;
    }

    size_t n = STR_length(src);
    char *tmp = (char *) malloc(sizeof(char) * n);          // just assume this doesn't error out. 
    char *dup = tmp;

    while (*src) {
        *tmp = *src;
        src++, tmp++;
    }
    *tmp = '\0';

    return dup;
}

int STR_insert_char_at(char *src, char ch, size_t index) {
    if (src == NULL) {
        return -1;
    }

    int n = STR_length(src);
    src[n + 1] = '\0';
    while (n && n > index) {            // index is 0-based.
        src[n] = src[n - 1];
        n--;
    }
    src[n] = ch;
    return 0;
}

#endif