#include <ctype.h>
#include <stdio.h>
#include <string.h>

const int MAX_INPUT_SIZE = 50;

int main() {
  char input[MAX_INPUT_SIZE];
  int amount = 0, price = 0, total = 0;

  printf(
      "Welcome to the new and improved coffe shop.\nOur new and improved "
      "system also accepts text as input.\nFirst select the product and then "
      "the number of items.\nAvailable products:\n- Coffee (45 kr)\n- Tea (40 "
      "kr)\n- Chocolate (50 kr)\n- Cinnamon bun (25 kr)\n");

  printf("Enter order: ");

  // TODO read input from standard input (stdin) using fgets

  // TODO remove new line character (\n) from the string

  // TODO Normalise input (make all characters same case)

  // TODO
  // Coffe shop logic here. Use strcmp. NOTE: strcmp returns 0 if strings are equal.

  // TODO Calculate total cost and print.

  return 0;
}
