#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#define CHECK_IF_EQUAL(V1, V2) V1 == V2 ? printf("ok\n") : printf("not ok\n")
#define CHECK_IF_STR_EQUAL(S1, S2) strcmp(S1, S2) == 0 ? printf("ok\n") : printf("not ok\n")

#define VOWELS "aeiouyåäöAEIOUYÅÄÖ"
#define SEPARATOR ",.!?;:"
#define SPACE " \n\t\r"

#define SIZE 200

void to_robber(char *dest, const char *src);

char *to_robber2(const char *src);


int main() {
    const char robber1[] = "HoHelola dodagogenon";
    const char robber2[] = "NoNejoj, sosovovmomororgogonon";
    const char robber3[] = "HoHelollolrore enon fofågogelol i hohanondodenon änon totio i soskokogogenon";

    char dest[SIZE];  // If text too long problems ...(better allocate dynamically)

    char *str = "Hela dagen";
    to_robber(dest, str);
    CHECK_IF_STR_EQUAL(dest, robber1);

    str = "Nej, sovmorgon";
    to_robber(dest, str);
    CHECK_IF_STR_EQUAL(dest, robber2);

    str = "Hellre en fågel i handen än tio i skogen";
    to_robber(dest, str);
    CHECK_IF_STR_EQUAL(dest, robber3);

    // ------- Same using dynamic allocation ---------

    str = "Hela dagen";
    char *result = to_robber2(str);
    CHECK_IF_STR_EQUAL(result, robber1);
    free(result);

    str = "Nej, sovmorgon";
    result = to_robber2(str);
    CHECK_IF_STR_EQUAL(result, robber2);
    free(result);

    str = "Hellre en fågel i handen än tio i skogen";
    result = to_robber2(str);
    CHECK_IF_STR_EQUAL(result, robber3);
    free(result);
}


// Version with dest allocated by callee
void to_robber(char *dest, const char *src) {
    int j = 0;
    for (int i = 0; i < strlen(src); i++) {
        char ch = src[i];    // Save some typing
        if (!(strchr(VOWELS, ch) || strchr(SEPARATOR, ch) || strchr(SPACE, ch))) {
            dest[j] = ch;
            dest[j + 1] = 'o';
            dest[j + 2] = ch;
            j = j + 3;
        } else {
            dest[j] = ch;
            j++;
        }
    }
    dest[j] = '\0';
}

// Function allocates dynamically
char *to_robber2(const char *src) {
    char *dest = malloc(2 * strlen(src)); // Should suffice
    int j = 0;
    for (int i = 0; i < strlen(src); i++) {
        char ch = src[i];    // Save some typing
        if (!(strchr(VOWELS, ch) || strchr(SEPARATOR, ch) || strchr(SPACE, ch))) {
            dest[j] = ch;
            dest[j + 1] = 'o';
            dest[j + 2] = ch;
            j = j + 3;
        } else {
            dest[j] = ch;
            j++;
        }
    }
    dest[j] = '\0';
    char *tmp = malloc(strlen(dest) + 1 * sizeof(char));  // Fix length
    strcpy(tmp, dest);
    return tmp;
}

