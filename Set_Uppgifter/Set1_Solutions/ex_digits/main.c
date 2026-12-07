#include <stdio.h>

int main() {
	
    int number;
    int rightmost_digit;
    int count_digits = 0;

    // ---- Input ---------
    printf("Input an integer number: ");
	scanf("%d", &number);

    // ------ Process --------
    rightmost_digit = number % 10;
    
    while(number > 0) {
        number = number / 10;
        count_digits = count_digits + 1;
    }

    // ----- Output ------------
    printf("Rightmost digit is %d\n", rightmost_digit);
    printf("Number of digits is %d\n", count_digits);
    
	return 0;
}
