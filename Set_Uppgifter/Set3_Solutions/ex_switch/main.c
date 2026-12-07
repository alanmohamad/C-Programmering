/*
 * Introduction to the Switch statement.
 */
#include <stdio.h>

int main() {
  int input;
  printf("Where can I find the following: \nMovies (1)\nBooks  "
         "(2)\nMusic  (3)\n>");
  scanf("%d", &input);

  switch (input) {
  case 1:
    printf("Cinema, Netflix, etc.\n");
    break;
  case 2:
    printf("Library or book store.\n");
    break;
  case 3:
    printf("Record store, spotify, Youtube.\n");
    break;
  default:
    printf("%d does not correspond to a category in our list.\n", input);
  }

  return 0;
}
