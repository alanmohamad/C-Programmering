#include <stdio.h>
#include <string.h>

char vowels[] = "aeiouy";

int main() {
    char word_in[99], word_out[99];

    // Read word to translate
    printf("Word to translate: ");
    scanf("%s", word_in);

    // Translate
    if (strchr(vowels, word_in[0]) == NULL) {
        // First letter is a consonant
        char string2add[] = " ay";   // First letter added on next line
        string2add[0] = word_in[0];
        strcpy(word_out, word_in + 1);
        strcat(word_out, string2add);
    } else {
        // First letter is a vowel
        strcpy(word_out, word_in);
        strcat(word_out, "way");
    }
    printf("Pig latin: %s\n", word_out);

    return 0;
}
