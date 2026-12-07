#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	
    srand((unsigned int) time(NULL));     // Initialize random number generator by reading system time
    int r = rand();                       // Call rand() to get a large random number.
    
    if (r % 2 == 0) {        // if r is even the remainder for division with 2 is 0
        printf("Result of coin tossing: head\n");
    }
    else {                   // else (if r is odd the remainder for division with 2 is 1)
        printf("Result of coin tossing: tail\n");
    }
    
	return 0;
}
