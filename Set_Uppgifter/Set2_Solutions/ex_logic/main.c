/*
 *  Introduction to booleans and logic
 *
 *  Samples:
 *  -
 */
#include <stdbool.h>
#include <stdio.h>

int main() {

  int account_balance = 0;
  int purchase_cost = 0;
  float credit_factor = 0;
  float min_credit_factor = 0.3;

  printf("Enter account balance: ");
  scanf("%d", &account_balance);
  printf("Enter credit factor: ");
  scanf("%f", &credit_factor);
  printf("Enter cost of purchase: ");
  scanf("%d", &purchase_cost);

  if ((account_balance >= purchase_cost) ||
      (account_balance >= purchase_cost * credit_factor &&
       credit_factor > min_credit_factor)) {
    printf("!!!ALL OK!!!\n");
  } else {
    printf("!!!NOT OK!!!\n");
  }
  return 0;
}
