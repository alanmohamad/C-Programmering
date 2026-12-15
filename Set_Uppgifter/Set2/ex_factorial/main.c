/*
 *  Calculate factorial using while loops
 *
 * Samples:
 * - while_stmt.c
 */
#include<stdio.h>
#include<stdbool.h>


int main() {
    static int number;
    // TODO declare the variable "factorial" with a suitable type
    int long long factorial = 1;

    printf("Enter an integer (less than 20) > ");
    scanf("%d", &number);

    
    // TODO. Do it once then add while (loop) around
     while (number > 0) {
        factorial = factorial * number;
        number--;
    }
    
    // TODO print the size of the variable "factorial"
     printf("Size of factorial = %zu bytes\n", sizeof(factorial));
    printf("Factorial = %lld", factorial);

    return 0;
}
