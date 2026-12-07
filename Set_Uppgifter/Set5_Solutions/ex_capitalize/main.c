#include <stdio.h>
#include <string.h>
#include <ctype.h>

void first_cap(char *out, const char *in) {
    const int n = strlen(in);

    for (int i=0; i<n; i++) {
        if (i==0 || isspace(in[i-1])) {
            out[i] = toupper(in[i]);
        } else {
            out[i] = in[i];
        }
    }
    out[n] = '\0';
}


int main() {
    char new_string[25];
    first_cap(new_string, "some string");
    printf("%s\n", new_string);
    first_cap(new_string, "one, two, three");
    printf("%s\n", new_string);
    first_cap(new_string, "the Elephant\nis\tpink");
    printf("%s\n", new_string);
    return 0;
}
