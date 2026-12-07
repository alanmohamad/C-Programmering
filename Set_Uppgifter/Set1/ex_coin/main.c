#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	
    srand((unsigned int) time(NULL));     // Initialize random number generator by reading system time
    int r = rand() % 2;                       // Call rand() to get a large random number.
    
    // TODO 
    if(r == 0){
        printf("Result of coin tossing: heads\n");
    }
    else{
        printf("Result of coin tossing: tails\n");
    }
	return 0;
}
