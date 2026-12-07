#include<stdio.h>
#include<stdbool.h>

int main() {
    int number;
    long long int factorial;
    
    printf("Enter an integer (less than 20): ");
    scanf("%d", &number);

    factorial = 1;
    while (number > 0) {
        factorial = factorial * number;
        number--;
    }

    printf("Size of factorial is %lu bytes\n", sizeof factorial);

    printf("Factorial = %lld\n", factorial);
    
    return 0;
}
