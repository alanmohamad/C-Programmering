/*
 * Using a random number generator
 */
#include<stdio.h>
#include<stdlib.h>
#include<time.h>


int main() {
    srand((unsigned int) time(NULL)); // Initialize random number generator by reading system time

    int r = rand();     // Call rand() to get the random number.
    printf("%d\n", r);  // Big random int number!

    r = rand() % 10;          // Scale to range 0-9
    printf("%d\n", r);

    r = rand() % 6 + 1;       // Make a dice (1-6)
    printf("%d\n", r);

    return 0;
}
