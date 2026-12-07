#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>


#define EQUALS(v1, v2) printf((v1) == (v2) ? "true\n" : "false\n")

int index_of(const char *str, char ch);

bool is_closing(char open, char close);

bool matches(const char *str);


int main() {

    EQUALS(matches("((()))"), true);
    EQUALS(matches("((())"), false);
    EQUALS(matches("(<({})>)"), true);
    EQUALS(matches("(<({)}>)"), false);
    EQUALS(matches("()<[]>{}"), true);

    return 0;
}


bool matches(const char *str) {
    int top = 0;
    char sb[strlen(str)];

    int i = 0;
    while (str[i] != '\0') {
        char ch = str[i];
        if (index_of("({[<", ch) >= 0) {
            sb[top] = ch; // Append
            top++;
        } else if (index_of(")}]>", ch) >= 0) {
            char last = sb[top - 1];
            if (is_closing(last, ch)) {
                top--;
                sb[top] = '\0';  // Delete last
            } else {
                return false;
            }
        }
        i++;
    }
    return strlen(sb) == 0;
}

bool is_closing(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '<' && close == '>') ||
           (open == '[' && close == ']') ||
           (open == '{' && close == '}');
}

int index_of(const char *str, char ch) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == ch) {
            return i;
        }
        i++;
    }
    return -1;   // Not found
}