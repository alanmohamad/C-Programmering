#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// TODO implement function 'five_dice' that simulates the throw of five dice 
//  using pointers in the function. The function should not return any value.

int main() {
    
    // TODO Initialise the random number generator

    int d1=0, d2=0, d3=0, d4=0, d5=0;

    // print the values of the five dice before calling the function
    printf("Dice at beginning: %d %d %d %d %d\n", d1, d2, d3, d4, d5);
    
    // TODO call 'five_dice' to simulate the throw of five dice

    // print the values of the five dice again after calling the function
    printf("Dice after calling function: %d %d %d %d %d\n", d1, d2, d3, d4, d5);
    
    return 0;
}
