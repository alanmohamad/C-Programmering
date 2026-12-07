#include <stdio.h>
#include <stdlib.h>
#include <wchar.h>
#include <locale.h>

#define MAX 20


FILE *open_file(const char *name, const char *mode);

int main() {

    setlocale(LC_ALL, "");  // Use users settings for locale (language, encodings etc.)

    // Read a file
    // TODO: Add path to file location!
    char input_file[] = "input_ex_file.txt";    // NOTE: might need to put an absolute path here
    FILE *in  = open_file(input_file, "r");
    // TODO: print text in input_file
    int ch;
    while ( (ch = fgetc(in)) != EOF) {  // Read single char at the time
        printf("%c", ch);
    }
    fclose(in);

    // Write a file
    // TODO: Add path to file location!
    char output_file[] = "output_ex_file.txt"; // NOTE: might need to put an absolute path here
    FILE *out = open_file(output_file, "w");
    char text[50] = "Write this text in output_ex_file.txt";
    // TODO: write the text in the output_file using fprintf
    fprintf(out,"%s\n",text);
    fclose(out);

    return 0;
}

// Helper function to open a file and check if the file was opened correctly
FILE *open_file(const char *name, const char *mode) {
    FILE *f = fopen(name, mode);
    if (f == NULL) {
        printf("Couldn't open file %s!", name);
        exit(EXIT_FAILURE);
    }
    return f;
}

