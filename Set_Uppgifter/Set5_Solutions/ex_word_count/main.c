#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>


int main() {
    
    // initialize string with text
    char str[] = "This is a text with seven words.";
    
    // TODO print string
    printf("%s\n", str);
    
    // TODO count number of words in the text placed in 'str'
    int count = 0;
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == ' ') {
            count++;
        }
        i++;
    }
    count++;
    // TODO print the result
    printf("Number of words: %d\n", count);

    // TODO capitalize all letters in the text
    i = 0;                      // reset i
    while (str[i] != '\0') {
        str[i] = toupper(str[i]);
        i++;
    }
    
    // TODO print string
    printf("%s\n", str);

    return 0;

}