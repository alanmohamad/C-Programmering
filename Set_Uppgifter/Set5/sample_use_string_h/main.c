/*
 *   Using ctype.h and string.h standard C library (API)
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>   // Must have
#include <ctype.h>   // Must have

#define CHECK_IF_EQUAL(V1, V2) V1 == V2 ? printf("ok\n") : printf("not ok\n")
#define CHECK_IF_STR_EQUAL(S1, S2) strcmp(S1, S2) == 0 ? printf("ok\n") : printf("not ok\n")

#define MAX_STR 20


int main() {

    // Using ctype macros
    CHECK_IF_EQUAL(isalpha('X') > 0, true); // Is 'X' a letter? If so result > 0 .
    CHECK_IF_EQUAL(isalpha('?'), false);    // ... else 0
    CHECK_IF_EQUAL(isdigit('5') > 0, true);
    CHECK_IF_EQUAL(isdigit('z'), false);

    // Many more, see Book and web

    // Using string.h
    CHECK_IF_EQUAL(strlen(""), 0);        // Length of string excluding '\0'
    CHECK_IF_EQUAL(strlen("abcdef"), 6);

    CHECK_IF_EQUAL(strcmp("abc", "abc") == 0, true);   // Compare strings
    CHECK_IF_EQUAL(strcmp("abc", "abcX") == -1, true);   // Warning??
    CHECK_IF_EQUAL(strcmp("abcX", "abc") == 1, true);
    CHECK_IF_EQUAL(strcmp("Abc", "abc") == -1, true);


    char tmp[MAX_STR];
    char str1[] = "123abc";
    strcpy(tmp, str1);          // Assign (copy) strings
    CHECK_IF_STR_EQUAL(tmp, str1);

    CHECK_IF_EQUAL(strchr("abcdef", 'a') != NULL, true);     // Search. Is 'a' in string? If so address to first occurrence...
    CHECK_IF_EQUAL(strchr("abcdef", 'X') == NULL, true);     // ... else NULL (Note: NULL)

    // Many more functions see Book and web.

    return 0;
}
