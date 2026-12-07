#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Put function declarations here.

// Define how long a line is allowed to be.
const int MAX_LINE_LENGTH = 500;

// TODO
// Define full path to text file here.
const char file_path[] = "";

int main() {
  // Some useful varuables.
  int n_words = 0, n_words_total = 0, n_chars = 0;
  bool eof_reached = false;

  char s[MAX_LINE_LENGTH];

  printf("File contents:\n");
  printf("-------------\n");

  // TODO Call your functions to get the desired result.

  printf("-------------\n");
  printf("Characters in file: %d\n", n_chars);
  printf("Words in file: %d\n", n_words_total);

  return 0;
}

// TODO Here you define your functions
