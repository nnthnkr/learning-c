#include <stdio.h>
#include <stdlib.h>
#include "utils.h"

#include <string.h>

int main() {
    // string length test
    printf("===STRING LENGTH TEST===\n");
    printf("LENGTH OF '': %d\n", STR_length(""));
    printf("LENGTH OF 'abc': %d\n", STR_length("abc"));

    // string reverse test
    printf("===STRING REVERSE TEST===\n");
    char s1[] = "";     printf("REVERSE OF %s: ", s1); STR_reverse_inplace(s1); printf("%s\n", s1);
    char s2[] = "a";    printf("REVERSE OF %s: ", s2); STR_reverse_inplace(s2); printf("%s\n", s2);
    char s3[] = "abc";  printf("REVERSE OF %s: ", s3); STR_reverse_inplace(s3); printf("%s\n", s3);

    // convert to uppercase inplace
    printf("===STRING INPLACE UPPERCASE TEST===\n");
    printf("UPPERCASE OF %s: ", s1); STR_upper_inplace(s1); printf("%s\n", s1);
    printf("UPPERCASE OF %s: ", s2); STR_upper_inplace(s2); printf("%s\n", s2);
    printf("UPPERCASE OF %s: ", s3); STR_upper_inplace(s3); printf("%s\n", s3);
    
    // search char first occurrence
    char *sc_1 = "", *sc_2 = "the quick brown fox jumps over a lazy dog", *sc_3 = "uhh what?";
    printf("[%p]: STR: %40s\tCHR: %c\tFIRST OCCURRENCE: %s\n", sc_1, sc_1, 'e', STR_search_letter(sc_1, 'e'));
    printf("[%p]: STR: %40s\tCHR: %c\tFIRST OCCURRENCE: %s\n", sc_2, sc_2, 'a', STR_search_letter(sc_2, 'a'));
    printf("[%p]: STR: %40s\tCHR: %c\tFIRST OCCURRENCE: %s\n", sc_3, sc_3, 'u', STR_search_letter(sc_3, 'u'));

    // search char last occurrence
    printf("[%p]: STR: %40s\tCHR: %c\tFIRST OCCURRENCE: %s\n", sc_1, sc_1, 'e', STR_search_letter_last(sc_1, 'e'));
    printf("[%p]: STR: %40s\tCHR: %c\tFIRST OCCURRENCE: %s\n", sc_2, sc_2, 'a', STR_search_letter_last(sc_2, 'a'));
    printf("[%p]: STR: %40s\tCHR: %c\tFIRST OCCURRENCE: %s\n", sc_3, sc_3, 'u', STR_search_letter_last(sc_3, 'u'));
    
    // string copy test.
    char dest[128] = {0};
    char *src = "mitsuki ga suki!!!";
    printf("===COPY TEST===\n");
    STR_copy(dest, src);
    printf("COPY %s to %p\tRESULT: %s\n", src, dest, dest);

    printf("Length of '': %zu\n", strlen(""));
    

    // string comparison
    printf("Compare '' and '': %d\n", STR_compare("", ""));
    printf("Compare '' and 'a': %d\n", STR_compare("", "a"));
    printf("Compare 'a' and '': %d\n", STR_compare("a", ""));
    printf("Compare 'abc' and 'abc': %d\n", STR_compare("abc", "abc"));
    printf("Compare 'ab' and 'abc': %d\n", STR_compare("ab", "abc"));
    printf("Compare 'abc' and 'ab': %d\n", STR_compare("abc", "ab"));

    // vowel count
    printf("Vowel count in '%s' is: %d\n", "", STR_count_vowels(""));
    printf("Vowel count in '%s' is: %d\n", "how are you?", STR_count_vowels("how are you?"));
    printf("Vowel count in '%s' is: %d\n", "Twyndyllyngs rhythm", STR_count_vowels("Twyndyllyngs rhythm"));
    printf("Vowel count in '%s' is: %d\n", NULL, STR_count_vowels(NULL));

    // char count
    printf("Count of char '%c' in '%s' is: %d\n", 'c', "haryanavi hai tu kya?", STR_count_char("haryanavi hai tu kya?", 'c'));
    printf("Count of char '%c' in '%s' is: %d\n", ' ', "haryanavi hai tu kya?", STR_count_char("haryanavi hai tu kya?", ' '));
    // digits count
    printf("Count of digits in %s is %d.\n", "hi124how543are you?", STR_count_digits("hi124how543are you?"));
    printf("Count of digits in %s is %d.\n", NULL, STR_count_digits(NULL));
    printf("Count of digits in %s is %d.\n", "without any digits", STR_count_digits("without any digits"));

    // is alpha test
    printf("is_alpha(\"%s\") is %d\n", "string with spaces", STR_is_alpha("string with spaces"));
    printf("is_alpha(\"%s\") is %d\n", "stringwithoutspaces_but_special_chars", STR_is_alpha("stringwithoutspaces_but_special_chars"));
    printf("is_alpha(\"%s\") is %d\n", "stringwithoutspacesorspecialcharsorevendigits", STR_is_alpha("stringwithoutspacesorspecialcharsorevendigits"));
    printf("is_alpha(\"%s\") is %d\n", NULL, STR_is_alpha(NULL));

    // is numeric test
    printf("is_numeric(\"%s\") is %d\n", NULL, STR_is_numeric(NULL));
    printf("is_numeric(\"%s\") is %d\n", "123,45", STR_is_numeric("123,45"));
    printf("is_numeric(\"%s\") is %d\n", "123456", STR_is_numeric("123456"));

    // (naive) word count test 
    printf("==== NAIVE WORD COUNT ====\n");
    printf("word count in \"%s\" is %d\n", "hi how are you doing sir?", STR_count_words_naive("hi how are you doing sir?"));
    printf("word count in \"%s\" is %d\n", "so    does this work?", STR_count_words_naive("so    does this work?"));
    printf("word count in \"%s\" is %d\n", "this    one should coz     it's         non-naive      YAYAYAYAYA!     ", STR_count_words_naive("this    one should coz     it's         non-naive      YAYAYAYAYA!     "));
    
    printf("==== WORD COUNT ====\n");
    printf("word count in \"%s\" is %d\n", "hi how are you doing sir?", STR_count_words("hi how are you doing sir?"));
    printf("word count in \"%s\" is %d\n", "so    does this work?", STR_count_words("so    does this work?"));
    printf("word count in \"%s\" is %d\n", "this    one should coz     it's         non-naive      YAYAYAYAYA!     ", STR_count_words("this    one should coz     it's         non-naive      YAYAYAYAYA!     "));
    printf("word count in \"%s\" is %d\n", "", STR_count_words(""));

    // substring count test
    const char *long_ass_string = "The town was unusually quiet after the storm, and the streets still glistened from the rain that had fallen during the night. In the morning, the shopkeepers slowly opened their doors and began sweeping water away from the entrances. People who had stayed indoors the previous evening came outside to check on their gardens and talk with their neighbors. In the morning, the bakery on the corner filled the street with the smell of fresh bread, while children hurried toward the school at the end of the road. By noon, the clouds had finally disappeared, and everyone seemed to have forgotten how gloomy the weather had been. In the morning, however, nobody had been sure whether the sun would return at all. Sarah remembered that in the morning she had promised to call her brother, but she became distracted while helping her neighbor move some fallen branches. Later that afternoon, she sat on the porch with a cup of tea and thought about how different the whole neighborhood had looked in the morning.";
    printf("==== SUBSTRING COUNT TEST ====\n");
    printf("Substring \"%s\" in \"%s\" appears \n %d times.\n", 
        "in the morning", 
        long_ass_string, 
        STR_count_substring(long_ass_string, "in the morning"));

    // substring last occurrence test
    printf("==== LAST SUBSTRING test ====\n");
    const char *substr_last_test = "abracadabra";
    printf("%s\n", STR_find_substring_last(substr_last_test, "bra"));

    // starts with and ends with test
    printf("%d\n", STR_starts_with("abracadabra", "abracadabraaaa"));
    printf("%d\n", STR_ends_with("abracadabra", "bra"));

    // STR_copy_n test
    char copy_n_dst[20] = {0};
    STR_copy_n("copythisstr?", copy_n_dst, 40);
    printf("Result: %s\n", copy_n_dst);
    printf("LENGTH: %d\n", STR_length(copy_n_dst));

    // STR_append test
    char append_dst[20] = "Sayaka";
    printf("Before appending: %s\n", append_dst);
    STR_append(append_dst, " is boat");
    printf("After appending: %s\t(length: %d)\n", append_dst, STR_length(append_dst));

    // STR_append_n test
    char append_n_dst[32] = "Sayaka";
    printf("Before appending: %s\n", append_n_dst);
    STR_append_n(append_n_dst, " is a boat.", 5);
    printf("After appending: %s\t(length: %d)\n", append_n_dst, STR_length(append_n_dst));


    // STR_duplicate test
    char *duplicate_str_test = STR_duplicate("HELLO THIS IS A CONSTANT STRING!!!");
    printf("duplicate_str: %s\n", duplicate_str_test);
    free(duplicate_str_test);

    // STR_insert_at_test
    char insert_char_at_str[32] = "so this is a string?";
    printf("BEFORE INSERTING CHAR: %s\t[%d]\n", insert_char_at_str, STR_length(insert_char_at_str));
    STR_insert_char_at(insert_char_at_str, 'a', 1);
    STR_insert_char_at(insert_char_at_str, 'p', 2);
    STR_insert_char_at(insert_char_at_str, 'p', 3);
    STR_insert_char_at(insert_char_at_str, 'l', 4);
    STR_insert_char_at(insert_char_at_str, 'e', 5);
    printf("AFTER INSERTING CHAR : %s\t[%d]\n", insert_char_at_str, STR_length(insert_char_at_str));
    return 0;
}