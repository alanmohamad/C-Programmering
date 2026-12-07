/*
 *   Some examples of string functions
 *  
 */

#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <malloc.h>

#define CHECK_IF_EQUAL(V1, V2) V1 == V2 ? printf("ok\n") : printf("not ok\n")
#define CHECK_IF_STR_EQUAL(S1, S2) strcmp(S1, S2) == 0 ? printf("ok\n") : printf("not ok\n")

#define SIZE 8

// Lenght of a string
int str_length(char str[]);

// Replace all occurrences of some char
char *replace_all(char *str, char original, char replacement);

// Generate a string some char with some length
char *generate(char ch, int len);


int main() {

    CHECK_IF_EQUAL(str_length("abcdef"), 6);
    CHECK_IF_EQUAL(str_length("? =09hyr"), 8);

    char str[] = "aXbXXcXdX";
    CHECK_IF_STR_EQUAL(replace_all(str, 'X', 'Y'), "aYbYYcYdY");

    char*  ptr = generate('a', 5);
    CHECK_IF_STR_EQUAL(ptr, "aaaaa");

    // Remember to free any malloced.
    free(ptr);
    return 0;
}


int str_length(char str[]) {
    int i = 0;
    while (str[i] != '\0') {  // Strings must end in '\0'
        i++;
    }
    return i;
}

char *replace_all(char *str, char original, char replacement) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == original) {
            str[i] = replacement;
        }
        i++;
    }
    return str;
}

char *generate(char ch, int len) {
    // Dynamically allocate the string
    char *p = malloc((len + 1) * sizeof(char));
    int i = 0;
    for( int i = 0; i < len ; i++){
        p[i] = ch;
    }
    p[len] = '\0';  // Add manually
    return p;
}

// --------- IO -----------------
/*
 * Reading strings from keyboard is complex
 * Here are some helper functions
 */

// Remove possible trailing char in stdin (keyboard buffer)
void clean_stdin(void) {
    int c;
    // Read until we hit \n or EOF
    while ((c = getchar()) != '\n' && c != EOF);    //<--- empty statement
}

// Remove possible \n in string (new line)
bool remove_nl(char *str) {
    size_t i = strlen(str) - 1;
    if (str[i] == '\n') {   // Is there a \n (enter key) to the left of '\0'?
        str[i] = '\0';      // If so replace
        return true;
    }
    return false;
}

// Read string from keyboard
bool read_str(char str[], int max_len) {
    // Use fgets to limit user input.
    if (fgets(str, max_len, stdin) == NULL) {
        return false;   // Input failed for om reason...
    }
    if (!remove_nl(str)) {  // Didn't read \n
        clean_stdin();
    }
    return true;
}

