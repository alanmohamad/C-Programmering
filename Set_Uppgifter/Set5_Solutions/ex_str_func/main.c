#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#define CHECK_IF_EQUAL(V1, V2) V1 == V2 ? printf("ok\n") : printf("not ok\n")
#define CHECK_IF_STR_EQUAL(S1, S2) strcmp(S1, S2) == 0 ? printf("ok\n") : printf("not ok\n")

#define SIZE 20

// Count number of character ch in str
int count(const char *str, char ch);

// Convert string to lowercase and return it (i.e. return changed original)
// This uses ASCII codes. The difference between upper case and lower case
// letters is 32 (ASCII code for space)
char *to_lower(char *str);

// Reverses string src. Result in dest
void reverse(char *dest, const char *src);

// Remove leading and trailing space in str.
// Should return a new (dynamically allocated) string
char *trim(const char *str);


int main() {

    CHECK_IF_EQUAL(count("a b c  de", ' '), 4);
    CHECK_IF_EQUAL(count("a   b   ", ' '), 6);

    char str1[] = "ABCDE?";
    CHECK_IF_STR_EQUAL(to_lower(str1), "abcde?");
    char str2[] = "OOpssHhh!";
    CHECK_IF_STR_EQUAL(to_lower(str2), "oopsshhh!");

    char tmp[strlen(str1) + 1];    // +1 because of '\0'
    reverse(tmp, str1);
    CHECK_IF_STR_EQUAL(tmp, "?edcba");

    char str[] = "   abcde  ";     // 3 spaces before and 2 after
    char *ptr = trim(str);
    CHECK_IF_EQUAL(str == ptr, false);     // Get new dynamically allocated string
    CHECK_IF_STR_EQUAL(ptr, "abcde");

    return 0;
}


// -------- Function definitions ----------------

int count(const char *str, char ch) {
    int i = 0;
    int c = 0;
    while (str[i] != '\0') {
        if (str[i] == ch) {
            c++;
        }
        i++;
    }
    return c;
}


char *to_lower(char *str) {
    int i = 0;
    while (str[i] != '\0') {
        if ('A' <= str[i] && str[i] <= 'Z') {
            str[i] = str[i] + (char)' ';  // Add ASCII 32
        }
        i++;
    }
    return str;
}

void reverse(char *dest, const char *src) {
    int i = 0;
    size_t j = strlen(src);
    while (src[i] != '\0') {
        dest[j - 1 - i] = src[i];
        i++;
    }
    dest[j] = '\0';
}

char *trim(const char *str) {
    int s = count(str, ' ');
    size_t len = strlen(str) - s + 1;
    char *r = malloc(len * sizeof(char));
    int i = 0;
    int j = 0;
    while (str[i] != '\0') {
        if (str[i] != ' ') {
            r[j] = str[i];
            j++;
        }
        i++;
    }
    r[j] = '\0';
    return r;
}