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
  fgets(input, MAX_INPUT_SIZE, stdin);

  // TODO remove new line character (\n) from the string
  input[strcspn(input, "\n")] = '\0';
  // OR
  //input[strlen(input)-1] = '\0';

  // TODO Normalise the input (make all characters same case)
  for(int i = 0; input[i] != '\0'; i++) {
      input[i] = tolower(input[i]);
  }
  // OR use that input[i] != 0 until we reach the null character (\0). ASCII value for \0 is 0
  //for (int i = 0; input[i]; i++) {
  //  input[i] = tolower(input[i]);
  //}

  // TODO
  // Coffe shop logic here. Use strcmp. NOTE: strcmp returns 0 if strings are equal.
  if (!strcmp(input, "coffee")) {
    price = 45;
  } else if (!strcmp(input, "tea")) {
    price = 40;
  } else if (!strcmp(input, "chocolate")) {
    price = 50;
  } else if (!strcmp(input, "cinnamon bun")) {
    price = 25;
  } else {
    printf("Sorry, we don't have \"%s\"\nBye!\n", input);
    return 0;
  }

  printf("How many do you want: ");
  scanf("%d", &amount);

  total = price * amount;

  printf("Total cost: %dkr\nThank you!\n", total);

  return 0;
}
