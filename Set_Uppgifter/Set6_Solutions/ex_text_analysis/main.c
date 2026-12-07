#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// What do we want to do?
// Open a text file and count the words and the occurrence of the letters in the
// file.

FILE *open_file(const char *name, const char *mode);

bool read_line(char s[], FILE *file);
int n_words_in_string(char *s);

const int MAX_LINE_LENGTH = 500;

// TODO
// Define full path to text file here.
const char file_path[] = "./test.txt";

int main() {
  // First we need to open and read the file.
  int n_words = 0, n_words_total = 0, n_chars = 0;
  bool eof_reached = false;
  char s[MAX_LINE_LENGTH];

  printf("File contents:\n");
  printf("-------------\n");

  FILE *file = open_file(file_path, "r");

  while (!eof_reached) {
    eof_reached = read_line(s, file);
    // Only do things if not eof.
    if (!eof_reached) {
      // Print content
      printf("%s\n", s);
      // Count words
      n_words = n_words_in_string(s);
      n_words_total += n_words;
      // Count chars.
      n_chars += strlen(s);
    }
  }
  // Remember to close the file.
  fclose(file);

  printf("-------------\n");
  printf("Characters in file: %d\n", n_chars);
  printf("Words in file: %d\n", n_words_total);

  return 0;
}

FILE *open_file(const char *name, const char *mode) {
  FILE *f = fopen(name, mode);
  if (f == NULL) {
    printf("Couldn't open file %s!", name);
    exit(EXIT_FAILURE);
  }
  return f;
}

bool read_line(char s[], FILE *file) {
  char *result;
  // This returns NULL if EOF is read, otherwise it returns s.
  // Remember that fgets reads until the next newline.
  result = fgets(s, MAX_LINE_LENGTH, file);
  if (result != NULL) {
    s[strcspn(s, "\n")] = 0;
    return false;
  } else {
    return true;
  }
}

int n_words_in_string(char *s) {
  int n = 0;
  bool outside_word = true;
  for (int i = 0; i < strlen(s); i++) {
    if (isalpha(s[i]) || s[i] == '\'' || s[i] == '-') {
      if (outside_word) {
        n++;
        outside_word = false;
      }
    } else {
      outside_word = true;
    }
  }
  return n;
}
