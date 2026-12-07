/*
 *   Check for matching parentheses.
 *
 *
 *   See:
 *   - string_func.c
 *   - use_string_h.c
 */
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>


#define CHECK_IF_EQUAL(V1, V2) V1 == V2 ? printf("ok\n") : printf("not ok\n")

bool is_closing(char open, char close);

// Return index of ch in str. If not found return -1.
int index_of(const char *str, char ch);

// True if parentheses match
bool matches(const char *str);


int main() {

    CHECK_IF_EQUAL(matches("((()))"), true);
    CHECK_IF_EQUAL(matches("((())"), false);
    CHECK_IF_EQUAL(matches("(<({})>)"), true);
    CHECK_IF_EQUAL(matches("(<({)}>)"), false);
    CHECK_IF_EQUAL(matches("()<[]>{}"), true);

    return 0;
}


bool matches(const char *str) {
    // TODO
    return -1;
}

int index_of(const char *str, char ch) {
    // TODO
    return -1;   // Not found
}

bool is_closing(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '<' && close == '>') ||
           (open == '[' && close == ']') ||
           (open == '{' && close == '}');
}
