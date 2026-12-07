#include <stdio.h>

int main() {
	
    int number;
    int rightmost_digit;
    int count_digits;
    
    // ---- Input ---------
    // TODO
    printf("Input an ingeger number:");
    scanf("%d", &number);
    
    // ------ Process --------
    // TODO
    rightmost_digit = number % 10; 
    count_digits = 1;
    int temp = number / 10;
    while(temp != 0) {
        count_digits++;
        temp /= 10;
    }
    
    // ----- Output ------------
    printf("Rightmost digit is %d\n", rightmost_digit);
    printf("Number of digits is %d\n", count_digits);
    
	return 0;
}
